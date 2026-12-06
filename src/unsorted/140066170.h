#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c17f00_1 s_140003340_34

#define FD_SLOTS_class_14654fca0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_14654fca0_vtbl { FD_SLOTS_class_14654fca0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654fca0_vtbl) == 104, "");
#define FD_SLOTS_class_14655efe0 FD_SLOTS_class_14654fca0
struct class_14655efe0_vtbl { FD_SLOTS_class_14655efe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655efe0_vtbl) == 104, "");
#define FD_FIELDS_class_14654fca0 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint64_t f0x10_64;  \
            uint8_t _pad_0x18[512]; \
            uint32_t f0x218_32; \
            uint8_t _pad_0x21c[4]; \
            uint64_t f0x220_64; \
            uint64_t f0x228_64; \
            uint32_t f0x230_32; \
            uint8_t _pad_0x234[8]; \
            uint32_t f0x23c_32; \
            uint64_t f0x240_64;  \
            uint32_t f0x248_32; \
            uint32_t f0x24c_32; \
            uint64_t f0x250_64;  \
            uint32_t f0x258_32; \
            uint32_t f0x25c_32; \
            uint64_t f0x260_64;  \
            uint64_t f0x268_64; \
            uint64_t f0x270_64;  \
            uint64_t f0x278_64;  \
            uint32_t f0x280_32; \
            uint32_t f0x284_32; \
            uint64_t f0x288_64;  \
            uint32_t f0x290_32; \
            uint32_t f0x294_32; \
            uint64_t f0x298_64;  \
            uint32_t f0x2a0_32; \
            uint8_t _pad_0x2a4[4]; \
            uint64_t f0x2a8_64;  \
            uint32_t f0x2b0_32; \
            uint32_t f0x2b4_32; \
            uint32_t f0x2b8_32; \
            uint8_t _pad_0x2bc[4]; \
            uint64_t f0x2c0_64;  \
            uint64_t f0x2c8_64; \
            uint64_t f0x2d0_64; \
            uint8_t f0x2d8_8; \
            uint8_t f0x2d9_8; \
            uint8_t f0x2da_8; \
            uint8_t _pad_0x2db[5]; \
            uint32_t f0x2e0_32; \
            uint8_t _pad_0x2e4[4]; \
            uint32_t f0x2e8_32; \
            uint8_t _pad_0x2ec[4]; \
            uint64_t f0x2f0_64; \
            uint64_t f0x2f8_64; \
            uint32_t f0x300_32; \
            uint32_t f0x304_32; \
            uint64_t f0x308_64;  \
            uint32_t f0x310_32; \
            uint8_t _pad_0x314[4]; \
            uint64_t f0x318_64; \
            uint64_t f0x320_64; \
            uint32_t f0x328_32; \
            uint8_t _pad_0x32c[8]; \
            uint32_t f0x334_32; \
            uint64_t f0x338_64;  \
            uint32_t f0x340_32; \
            uint8_t f0x344_8; \
            uint8_t _pad_0x345[3]; \
            uint32_t f0x348_32; \
            uint32_t f0x34c_32; \
            uint8_t f0x350_8; \
            uint8_t _pad_0x351[7]; \
            uint32_t f0x358_32; \
            uint32_t f0x35c_32; \
            uint64_t f0x360_64;  \
            uint32_t f0x368_32; \
            uint8_t _pad_0x36c[4]; \
            uint64_t f0x370_64;  \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[520]; \
            uint64_t f0x218_64; \
            uint8_t _pad1_0x220[128]; \
            uint64_t f0x2a0_64; \
            uint8_t _pad1_0x2a8[64]; \
            uint64_t f0x2e8_64; \
            uint8_t _pad1_0x2f0[32]; \
            uint64_t f0x310_64; \
            uint8_t _pad1_0x318[48]; \
            uint64_t f0x348_64; \
        }; \
    };
struct class_14654fca0 { union { struct class_14654fca0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654fca0 
#ifdef __cplusplus
struct class_14654fca0 * ctor(); struct class_14654fca0 * deleting_dtor(uint32_t a2); struct class_14654fde0 * sub_1402190d0(); uint64_t vf1(uint32_t a2, struct s_141c18340_2 *a3); uint64_t vf10(); uint64_t vf3(uint8_t a2); uint64_t vf9(uint64_t a2); void dtor(); void sub_141626510(); void sub_14167c140(); void sub_14172f6a0(); void sub_14172f6b0(); void sub_141d97860(); void sub_1420993d0(); void sub_142099620(); void sub_143dea2d0(); void sub_143dea720(); void sub_143deb3e0(); void sub_143deb730(struct s_140050480_35 *a2, uint8_t a3, uint8_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654fca0) == 888, "");
#define FD_FIELDS_class_14655efe0 FD_FIELDS_class_14654fca0 \
    uint32_t f0x378_32; \
    uint8_t _pad_0x37c[4]; \
    uint64_t f0x380_64;  \
    union { uint64_t f0x388_64; struct class_14654fd20 *f0x388_p; };
struct class_14655efe0 { union { struct class_14655efe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655efe0 
#ifdef __cplusplus
struct class_14655efe0 * ctor(struct s_140003340_34 *a2, uint32_t a3); struct class_14655efe0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655efe0) == 912, "");

struct class_14655efe0;
struct s_140003340_34;

extern const uint8_t g_14655efe0[];


#ifdef __cplusplus
}
#endif
