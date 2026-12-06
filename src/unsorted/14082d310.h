#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082de70_0 s_1401decb0_36
#define s_14082d310_32 s_140090890_32
#define s_14082d4d0_32 s_14025b9a0_34
#define s_14082d590_32 s_140001550_32
#define s_14082d590_37 s_14082d590_33
#define s_14082d590_39 s_14082d590_33
#define s_14082d590_34 s_14017c2e0_0
#define s_14082d590_35 s_14017c2e0_0
#define s_14082d590_36 s_140003a10_33
#define s_14082d590_38 s_14003eee0_32
#define s_14082de70_2 s_1400044d0_16

#define FD_SLOTS_class_146681a60 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146681a60_vtbl { FD_SLOTS_class_146681a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146681a60_vtbl) == 24, "");
#define FD_FIELDS_class_146681a60 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[8]; \
            uint64_t f0x10_64; \
            uint8_t _pad_0x18[10408]; \
            uint64_t f0x28c0_64; \
            uint8_t _pad_0x28c8[4104]; \
            uint32_t f0x38d0_32; \
            uint32_t f0x38d4_32; \
            uint8_t _pad_0x38d8[2056]; \
            uint64_t f0x40e0_64;  \
            uint32_t f0x40e8_32; \
            uint8_t _pad_0x40ec[4]; \
            uint32_t f0x40f0_32; \
            uint8_t _pad_0x40f4[3]; \
            uint8_t f0x40f7_8; \
            uint8_t _pad_0x40f8[48]; \
            uint64_t f0x4128_64;  \
            uint32_t f0x4130_32; \
            uint8_t _pad_0x4134[4]; \
            uint32_t f0x4138_32; \
            uint8_t _pad_0x413c[36]; \
            uint64_t f0x4160_64;  \
            uint32_t f0x4168_32; \
            uint8_t _pad_0x416c[4]; \
            uint32_t f0x4170_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[12]; \
            uint32_t f0x14_32; \
            uint8_t _pad1_0x18[10412]; \
            uint32_t f0x28c4_32; \
            uint8_t _pad1_0x28c8[4104]; \
            uint64_t f0x38d0_64; \
        }; \
    };
struct class_146681a60 { union { struct class_146681a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146681a60 
#ifdef __cplusplus
struct class_146681a60 * deleting_dtor(uint32_t a2); uint64_t dtor(); uint64_t vf1(uint64_t a2, int32_t a3, uint32_t a4, uint32_t a5, uint64_t a6); uint64_t vf2(uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146681a60) == 16756, "");
struct s_14082d590_33 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[32];
    uint8_t f0x7c_8;
    uint8_t f0x7d_8;
    uint8_t f0x7e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d590_33) == 127, "");
struct s_14082d960_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[516];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d960_32) == 536, "");
struct s_14082d960_33 {
    uint8_t _pad_0x0[8248];
    uint32_t f0x2038_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d960_33) == 8252, "");
struct s_14082d960_34 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[524];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d960_34) == 536, "");
struct s_14082d960_35 {
    uint8_t _pad_0x0[524];
    uint32_t f0x20c_32;
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d960_35) == 536, "");
struct s_14082d960_36 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082d960_36) == 536, "");
#define s_14082d490_0 class_146681a60

#define s_14082d490_0 class_146681a60
struct class_146681a60;
struct s_1401decb0_36;
struct s_1400044d0_16;

extern uint32_t g_146d81080;
extern uint8_t g_149e52130[];
extern uint32_t g_149e52138;
extern uint8_t g_149e52148[];
extern uint32_t g_149e52150;
extern uint32_t g_149e52158;
extern uint32_t g_149e52164;
extern uint8_t g_149e52180[];
extern uint8_t g_149e521c0[];
extern uint32_t g_149e52210;
extern uint8_t g_149e52270[];
extern uint8_t g_149e52274;
extern uint8_t g_149e52282;
extern uint32_t g_149f13f08;
extern uint64_t g_149f13f18;
extern uint8_t g_14aa31c56;
extern uint32_t g_14aabc4c4;
extern uint8_t g_14aabc4d0[];
extern uint8_t g_14aabf180[];
extern uint8_t g_14aabf780[];
extern uint32_t g_14aabfd84;
extern uint8_t g_14aabfd90[];

int8_t sub_14082d310(void);
void sub_14082d360(void);
void sub_14082d370(void);
void sub_14082d380(void);
void *sub_14082d490(struct s_14082d490_0 *a1, uint32_t a2, void *a3);
void sub_14082d4d0(void);
void sub_14082d590(void);
void sub_14082d960(void);
void sub_14082de50(void *a1, void *a2);
void sub_14082de70(struct s_14082de70_0 *a1, uint32_t a2, struct s_14082de70_2 *a3);

#ifdef __cplusplus
}
#endif
