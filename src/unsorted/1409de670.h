#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409de670_32 s_140001550_32
#define s_1409de670_33 s_140001550_33
#define s_1409de670_34 s_140189130_33
#define s_1409def80_1 s_1409de670_35
#define s_1409de670_36 s_14000b0e0_35
#define s_1409de670_37 s_140003a10_33
#define s_1409de670_38 s_140050480_35
#define s_1409de670_39 s_14000b0e0_35
#define s_1409de670_40 s_140003a10_33
#define s_1409de670_42 s_140003a10_33
#define s_1409de670_43 s_140003fc0_33
#define s_1409de670_44 s_140003a10_33
#define s_1409de670_45 s_140003a10_33
#define s_1409de670_46 s_140003a10_33
#define s_1409de670_47 s_140003a10_33
#define s_1409de670_48 s_140003a10_33
#define s_1409de670_49 s_140003a10_33
#define s_1409de670_50 s_140003a10_33
#define s_1409def80_32 s_140001550_32
#define s_1409def80_33 s_140003a10_33
#define s_1409def80_34 s_140001550_33
#define s_1409def80_35 s_140003a10_33
#define s_1409def80_36 s_140003a10_33
#define s_1409df140_32 s_140096250_33
#define s_1409df1a0_32 s_140001550_32
#define s_1409df1a0_34 s_140003a10_33
#define s_1409df2b0_32 s_1400ca9a0_35
#define s_1409df3a0_32 s_140001550_32
#define s_1409df3a0_33 s_140003fc0_33
#define s_1409df3a0_34 s_140003a10_33

#define FD_SLOTS_class_146472510 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_146472510_vtbl { FD_SLOTS_class_146472510 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472510_vtbl) == 56, "");
#define FD_FIELDS_class_146472510 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad_0x10[12]; \
            uint32_t f0x1c_32; \
            uint32_t f0x20_32; \
            uint32_t f0x24_32; \
            uint32_t f0x28_32; \
            uint8_t f0x2c_8; \
            uint8_t f0x2d_8; \
            uint8_t f0x2e_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[37]; \
            uint16_t f0x2d_16; \
        }; \
    };
struct class_146472510 { union { struct class_146472510_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472510 
#ifdef __cplusplus
struct class_146472510 * ctor(); uint128_t vf1(); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472510) == 47, "");
struct s_1409de670_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[23];
            uint8_t f0x2b_8;
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[2];
            uint8_t f0x2f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409de670_35) == 48, "");
struct s_1409de670_41 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[19];
    uint8_t f0x2b_8;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409de670_41) == 52, "");
struct s_1409def80_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t _pad_0x16[16];
            uint16_t f0x26_16;
            uint8_t _pad_0x28[4];
            uint8_t f0x2c_8;
            uint8_t _pad_0x2d[2];
            uint8_t f0x2f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409def80_0) == 48, "");
struct s_1409df1a0_33 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t f0xe_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409df1a0_33) == 15, "");

struct class_1464725d0;
struct s_1409def80_0;
struct s_1409de670_35;

extern const uint8_t g_1464725d0[];
extern uint8_t g_148ef7c08[];
extern uint32_t g_148ef7c0c;
extern uint32_t g_148ef7c10;
extern uint8_t g_148ef7c14;
extern uint32_t g_14a16bdd4;
extern uint8_t g_14a16bdd8[];
extern uint32_t g_14a172be8;
extern uint32_t g_14a172bec;
extern uint64_t g_14a172bf0;
extern uint64_t g_14a172c08;
extern uint32_t g_14a172c10;
extern uint16_t g_14ab5ceb2;
extern uint32_t g_14ab5cee0;

void sub_1409de670(void);
int8_t sub_1409def80(struct s_1409def80_0 *a1, struct s_1409def80_1 *a2);
int32_t sub_1409df140(uint32_t a1);
int32_t sub_1409df1a0(uint32_t a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6);
int32_t sub_1409df240(uint64_t a1, uint64_t a2, void *a3);
struct class_1464725d0 *sub_1409df280(void);
struct class_1464725d0 *sub_1409df2b0(void);
void sub_1409df3a0(uint32_t a1);

#ifdef __cplusplus
}
#endif
