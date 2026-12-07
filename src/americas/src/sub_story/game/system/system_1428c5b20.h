#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fd408 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fd408_vtbl { FD_SLOTS_class_1462fd408 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd408_vtbl) == 16, "");
#define FD_FIELDS_class_1462fd408 \
    uint8_t _pad_0x8[76]; \
    uint32_t f0x54_32;
struct class_1462fd408 { union { struct class_1462fd408_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fd408 
#ifdef __cplusplus
struct class_1462fd408 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd408) == 88, "");

struct class_1462fd408;

extern const uint8_t g_1462fd408[];

struct class_1462fd408 *sub_1428c5b20(void);
void sub_1428c5b50(uint64_t a1, struct class_1462fd408 *a2);

#ifdef __cplusplus
}
#endif
