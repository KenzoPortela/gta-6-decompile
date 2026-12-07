#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442aee40_32 s_140001550_32
#define s_1442aee40_33 s_140003a10_33
#define s_1442aee40_34 s_140003fc0_33
#define s_1442aee40_35 s_140003a10_33

#define FD_SLOTS_class_1465d0f80 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465d0f80_vtbl { FD_SLOTS_class_1465d0f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0f80_vtbl) == 72, "");
#define FD_FIELDS_class_1465d0f80 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
            uint64_t f0x10_64; \
            uint32_t f0x18_32; \
            uint64_t f0x1c_64; \
            uint32_t f0x24_32; \
            uint64_t f0x28_64; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[4]; \
            uint16_t f0x38_16; \
            uint8_t _pad_0x3a[6]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[42]; \
            uint16_t f0x32_16; \
        }; \
    };
struct class_1465d0f80 { union { struct class_1465d0f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d0f80 
#ifdef __cplusplus
struct class_1465d0f80 * ctor(); struct class_1465d0f80 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_1442aef50_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d0f80) == 64, "");

struct class_1465d0f80;

extern const uint8_t g_1465d0f80[];

struct class_1465d0f80 *sub_1442aee00(void);
void sub_1442aee30(uint64_t a1, struct class_1465d0f80 *a2);

#ifdef __cplusplus
}
#endif
