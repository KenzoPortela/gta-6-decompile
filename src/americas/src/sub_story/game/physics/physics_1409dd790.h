#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/stats/stats_143dda870.h"
#define s_1409ddaf0_0 s_1409dd860_0
#define s_1409dd8f0_0 s_1401e0fd0_56
#define s_1409ddaf0_32 s_14016e410_2
#define s_1409ddaf0_33 s_140005d90_32
#define s_1409ddaf0_34 s_140007b80_0
#define s_1409dde30_33 s_1409dddd0_32

#define FD_SLOTS_class_146301050 \
    fn_t vf0_deleting_dtor;
struct class_146301050_vtbl { FD_SLOTS_class_146301050 } __attribute__((packed));
_Static_assert(sizeof(struct class_146301050_vtbl) == 8, "");
#define FD_SLOTS_class_146301be0 \
    fn_t vf0; \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5__purecall; \
    fn_t vf6;
#define FD_SLOTS_class_1463010e0 FD_SLOTS_class_146301be0
struct class_1463010e0_vtbl { FD_SLOTS_class_1463010e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463010e0_vtbl) == 56, "");
#define FD_SLOTS_class_146301120 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146301120_vtbl { FD_SLOTS_class_146301120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146301120_vtbl) == 48, "");
#define FD_SLOTS_class_146301bb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146301bb0_vtbl { FD_SLOTS_class_146301bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146301bb0_vtbl) == 40, "");
#define FD_SLOTS_class_14654cdc0 FD_SLOTS_class_14655d2c0
struct class_14654cdc0_vtbl { FD_SLOTS_class_14654cdc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654cdc0_vtbl) == 232, "");
#define FD_FIELDS_class_146301050 \
    uint8_t _pad_0x8[544]; \
    uint32_t f0x228_32; \
    uint8_t _pad_0x22c[4]; \
    uint64_t f0x230_64;  \
    uint64_t f0x238_64;  \
    uint8_t _pad_0x240[96]; \
    uint64_t f0x2a0_64; \
    uint8_t _pad_0x2a8[8]; \
    uint16_t f0x2b0_16; \
    uint8_t _pad_0x2b2[2]; \
    uint16_t f0x2b4_16; \
    uint8_t _pad_0x2b6[2]; \
    uint8_t f0x2b8_8; \
    uint8_t _pad_0x2b9[23];
struct class_146301050 { union { struct class_146301050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146301050 
#ifdef __cplusplus
int32_t sub_14292e740(uint64_t a2); int32_t sub_14292e770(uint64_t a2, struct s_1402432d0_32 *a3); int32_t sub_14292ebf0(uint64_t a2, void *a3); int32_t sub_14292ec20(uint64_t a2, void *a3, struct s_1402432d0_32 *a4); int32_t sub_1458e2300(); int8_t sub_14292eff0(uint32_t a2, void *a3); int8_t sub_14292f3c0(uint32_t a2, uint32_t a3); struct class_146301050 * ctor(); struct class_146301050 * deleting_dtor(uint32_t a2); void * sub_145b6bbc0(); void dtor(); void sub_1409dd7b0(); void sub_14292caf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146301050) == 720, "");
#define FD_FIELDS_class_146301be0
#define FD_FIELDS_class_1463010e0 FD_FIELDS_class_146301be0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[80]; \
            uint64_t f0x58_64; \
            uint64_t f0x60_64; \
            uint64_t f0x68_64; \
            uint8_t f0x70_8; \
            uint8_t _pad_0x71[7]; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[112]; \
            uint64_t f0x78_64; \
        }; \
    };
struct class_1463010e0 { union { struct class_1463010e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463010e0 
#ifdef __cplusplus
int32_t vf1(struct s_140003340_34 *a2); struct class_1463010e0 * ctor(struct s_14006be10_32 *a2); struct class_1463010e0 * deleting_dtor(uint32_t a2); uint64_t vf2(struct s_140003340_34 *a2, struct s_1419b0140_32 *a3); uint64_t vf5(struct s_140007b80_0 *a2); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463010e0) == 136, "");
#define FD_FIELDS_class_146301120 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_146301120 *f0x8_p; }; \
            uint8_t _pad_0x10[24]; \
            uint64_t f0x28_64;  \
            union { uint64_t f0x30_64; struct class_146301120 *f0x30_p; }; \
            uint8_t _pad_0x38[8]; \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint8_t _pad_0x58[14]; \
            uint64_t f0x66_64; \
            uint8_t _pad_0x6e[2]; \
            uint32_t f0x70_32; \
            uint8_t _pad_0x74[60]; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[12]; \
            uint64_t f0xc0_64; \
            uint8_t f0xc8_8; \
            uint8_t f0xc9_8; \
            uint8_t _pad_0xca[26]; \
            uint32_t f0xe4_32; \
            uint32_t f0xe8_32; \
            uint8_t _pad_0xec[4]; \
            uint8_t f0xf0_8; \
            uint8_t _pad_0xf1[3]; \
            uint32_t f0xf4_32; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint32_t f0x100_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[99]; \
            uint8_t f0x6b_8; \
            uint8_t f0x6c_8; \
            uint8_t f0x6d_8; \
            uint8_t _pad1_0x6e[90]; \
            uint16_t f0xc8_16; \
        }; \
    };
struct class_146301120 { union { struct class_146301120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146301120 
#ifdef __cplusplus
int32_t vf5(); int8_t sub_14292bf30(); int8_t vf2(); int8_t vf3(); int8_t vf4(); struct class_146301120 * ctor(); struct class_146301120 * deleting_dtor(uint32_t a2); struct class_146301120 * sub_145b1cfd0(void *a2); struct class_146301120 * sub_145b1cfe0(void *a2); uint64_t sub_1409dde30(); uint64_t vf1(); void dtor(); void sub_1409dddd0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146301120) == 260, "");
#define FD_FIELDS_class_146301bb0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[80]; \
            uint64_t f0x58_64; \
            uint8_t _pad_0x60[8]; \
            uint64_t f0x68_64; \
            uint8_t _pad_0x70[12]; \
            uint8_t f0x7c_8; \
            uint8_t f0x7d_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[116]; \
            uint16_t f0x7c_16; \
        }; \
    };
struct class_146301bb0 { union { struct class_146301bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146301bb0 
#ifdef __cplusplus
struct class_146301bb0 * deleting_dtor(uint32_t a2); struct class_146301bb0 * deleting_dtor_2(uint32_t a2); uint64_t vf1(); void sub_1409dd940(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146301bb0) == 126, "");
#define FD_FIELDS_class_14654cdc0 FD_FIELDS_class_14655d2c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2fa[6]; \
            uint64_t f0x300_64;  \
            uint16_t f0x308_16; \
            uint16_t f0x30a_16; \
            uint8_t _pad_0x30c[4]; \
            uint32_t f0x310_32; \
            uint32_t f0x314_32; \
            uint32_t f0x318_32; \
            uint32_t f0x31c_32; \
            uint64_t f0x320_64;  \
            uint16_t f0x328_16; \
            uint16_t f0x32a_16; \
            uint8_t _pad_0x32c[4]; \
            uint32_t f0x330_32; \
            uint32_t f0x334_32; \
            uint32_t f0x338_32; \
            uint32_t f0x33c_32; \
            uint32_t f0x340_32; \
            uint32_t f0x344_32; \
            uint32_t f0x348_32; \
            uint8_t f0x34c_8; \
            uint8_t _pad_0x34d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2fa[14]; \
            uint32_t f0x308_32; \
        }; \
    };
struct class_14654cdc0 { union { struct class_14654cdc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654cdc0 
#ifdef __cplusplus
float vf17(struct s_1402bbcf0_32 *a2, void *a3, uint32_t a4, uint64_t a5); float vf18(struct s_1402bbcf0_32 *a2, void *a3, uint32_t a4); int16_t vf26(); int32_t vf3(); int32_t vf6(); int8_t vf1(uint32_t a2); int8_t vf11(); int8_t vf14(struct s_143ddb200_1 *a2); int8_t vf21(void *a2); int8_t vf22(void *a2); int8_t vf24(); int8_t vf27(struct s_143ddb200_1 *a2); int8_t vf28(struct s_143ddb200_1 *a2); int8_t vf5(); int8_t vf7(); int8_t vf8(); int8_t vf9(); struct class_14654cdc0 * ctor(); struct class_14654cdc0 * deleting_dtor(uint32_t a2); uint64_t vf15(struct s_1402bbcf0_32 *a2); uint64_t vf2(); uint64_t vf4(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654cdc0) == 848, "");
struct s_1409dd7f0_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[12];
    uint8_t f0x7c_8;
    uint8_t f0x7d_8;
    uint8_t _pad_0x7e[2];
    uint8_t f0x80_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dd7f0_0) == 129, "");
struct s_1409dd860_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[88];
            uint64_t f0x60_64;
            uint8_t _pad_0x68[8];
            uint64_t f0x70_64;
            uint8_t _pad_0x78[96];
            uint64_t f0xd8_64;
            uint8_t f0xe0_8;
            uint8_t _pad_0xe1[3];
            uint32_t f0xe4_32;
            uint8_t f0xe8_8;
            uint8_t f0xe9_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint32_t f0x4_32;
            uint8_t _pad1_0x8[224];
            uint16_t f0xe8_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dd860_0) == 234, "");
struct s_1409dd940_32 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t f0xe8_8;
    uint8_t _pad_0xe9[475];
    uint32_t f0x2c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dd940_32) == 712, "");
struct s_1409dd940_33 {
    uint8_t _pad_0x0[228];
    uint32_t f0xe4_32;
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dd940_33) == 233, "");
struct s_1409ddaf0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ddaf0_35) == 24, "");
struct s_1409dddd0_32 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dddd0_32) == 128, "");
struct s_1409dde30_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409dde30_32) == 56, "");
#define s_1409ddd80_0 class_1463010e0
#define s_1409dddd0_0 class_146301120
#define s_1409dde30_0 class_146301120
#define s_1409dd940_0 class_146301bb0
#define s_1409dddd0_33 class_146568df0
#define s_1409dde30_34 class_146568df0

struct class_146301050;
struct class_1463010e0;
struct class_146301120;
struct class_146301bb0;
struct s_1409dd7f0_0;
struct s_1409dd860_0;
struct s_1401e0fd0_56;
struct s_1409dd860_0;
#define s_1409ddd80_0 class_1463010e0
struct class_1463010e0;

extern uint8_t g_147bb4938[];
extern uint64_t g_147bb4950;
extern uint64_t g_147bb4958;
extern uint64_t g_1499aa648;
extern uint64_t g_1499aa6b8;
extern uint64_t g_14aad5e08;
extern uint8_t g_14aad5e10[];
extern uint64_t g_14aad5e18;

void sub_1409dd790(void);
void sub_1409dd7e0(struct s_1409dd7f0_0 *a1);
void sub_1409dd7f0(struct s_1409dd7f0_0 *a1);
void sub_1409dd860(struct s_1409dd860_0 *a1);
__regs_t sub_1409dd8f0(struct s_1409dd8f0_0 *a1);
int32_t sub_1409ddaf0(struct s_1409ddaf0_0 *a1);
uint64_t sub_1409ddd80(struct s_1409ddd80_0 *a1);

#ifdef __cplusplus
}
#endif
