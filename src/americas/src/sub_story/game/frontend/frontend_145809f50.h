#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_FIELDS_class_1465fd110 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465fd110 { union { struct class_1465fd110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fd110 
#ifdef __cplusplus
struct class_1465fd110 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fd110) == 16, "");

struct class_1465fd110;

extern const uint8_t g_1465fd110[];

struct class_1465fd110 *sub_145809f50(void);

#ifdef __cplusplus
}
#endif
