#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fd9a8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1462fd9a8_vtbl { FD_SLOTS_class_1462fd9a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd9a8_vtbl) == 16, "");
#define FD_FIELDS_class_1462fd9a8 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1462fd9a8 { union { struct class_1462fd9a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fd9a8 
#ifdef __cplusplus
struct class_1462fd9a8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd9a8) == 16, "");

struct class_1462fd9a8;

extern const uint8_t g_1462fd9a8[];

struct class_1462fd9a8 *sub_1428c50e0(void);
void sub_1428c5110(uint64_t a1, struct class_1462fd9a8 *a2);

#ifdef __cplusplus
}
#endif
