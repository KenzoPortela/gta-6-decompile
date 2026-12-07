#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1428c52f0_0 s_14122a900_0

#define FD_SLOTS_class_1462fd978 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1462fd978_vtbl { FD_SLOTS_class_1462fd978 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd978_vtbl) == 16, "");
#define FD_FIELDS_class_1462fd978 \
    uint32_t f0x8_32; \
    uint16_t f0xc_16; \
    uint8_t _pad_0xe[16]; \
    uint16_t f0x1e_16; \
    uint8_t _pad_0x20[16]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[2]; \
    uint16_t f0x3a_16; \
    uint8_t _pad_0x3c[12]; \
    uint64_t f0x48_64; \
    uint8_t _pad_0x50[2]; \
    uint16_t f0x52_16; \
    uint8_t _pad_0x54[12];
struct class_1462fd978 { union { struct class_1462fd978_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fd978 
#ifdef __cplusplus
struct class_1462fd978 * ctor(); struct class_1462fd978 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fd978) == 96, "");

struct class_1462fd978;
struct s_14122a900_0;

extern const uint8_t g_1462fd978[];

struct class_1462fd978 *sub_1428c5230(void);
void sub_1428c5260(uint64_t a1, struct class_1462fd978 *a2);
void *sub_1428c52b0(void *a1);
struct s_1428c52f0_0 *sub_1428c52f0(struct s_1428c52f0_0 *a1);

#ifdef __cplusplus
}
#endif
