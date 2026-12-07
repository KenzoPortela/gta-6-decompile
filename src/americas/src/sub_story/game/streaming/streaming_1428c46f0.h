#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fda38 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fda38_vtbl { FD_SLOTS_class_1462fda38 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fda38_vtbl) == 16, "");
#define FD_FIELDS_class_1462fda38 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1462fda38 { union { struct class_1462fda38_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fda38 
#ifdef __cplusplus
struct class_1462fda38 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fda38) == 24, "");

struct class_1462fda38;

extern const uint8_t g_1462fda38[];

struct class_1462fda38 *sub_1428c46f0(void);
void sub_1428c4720(uint64_t a1, struct class_1462fda38 *a2);

#ifdef __cplusplus
}
#endif
