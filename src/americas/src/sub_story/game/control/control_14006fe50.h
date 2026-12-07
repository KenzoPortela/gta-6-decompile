#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#define s_14006fe50_32 s_140001440_32
#define s_140830a10_0 s_1400016d0_33

#define FD_SLOTS_class_146545240 FD_SLOTS_class_146535450 \
    fn_t vf60; \
    fn_t vf61; \
    fn_t vf62;
struct class_146545240_vtbl { FD_SLOTS_class_146545240 } __attribute__((packed));
_Static_assert(sizeof(struct class_146545240_vtbl) == 504, "");
#define FD_FIELDS_class_146545240 FD_FIELDS_class_146535450 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x30c[53]; \
            uint8_t f0x341_8; \
            uint8_t _pad_0x342[166]; \
            uint32_t f0x3e8_32; \
            uint32_t f0x3ec_32; \
            uint64_t f0x3f0_64;  \
            uint32_t f0x3f8_32; \
            uint8_t _pad_0x3fc[68]; \
            uint32_t f0x440_32; \
            union { uint32_t f0x444_32; float f0x444_f32; }; \
            uint8_t _pad_0x448[8]; \
            union { uint32_t f0x450_32; float f0x450_f32; }; \
            uint8_t _pad_0x454[4]; \
            union { uint32_t f0x458_32; float f0x458_f32; }; \
            uint8_t _pad_0x45c[12]; \
            union { uint32_t f0x468_32; float f0x468_f32; }; \
            uint8_t _pad_0x46c[4]; \
            union { uint32_t f0x470_32; float f0x470_f32; }; \
            uint8_t _pad_0x474[4]; \
            uint64_t f0x478_64;  \
            uint8_t _pad_0x480[7]; \
            uint64_t f0x487_64; \
            uint8_t _pad_0x48f[1]; \
            uint32_t f0x490_32; \
            uint32_t f0x494_32; \
            uint64_t f0x498_64;  \
            uint32_t f0x4a0_32; \
            uint8_t _pad_0x4a4[4]; \
            uint64_t f0x4a8_64;  \
            uint8_t _pad_0x4b0[8]; \
            uint32_t f0x4b8_32; \
            uint32_t f0x4bc_32; \
            uint8_t _pad_0x4c0[12]; \
            uint32_t f0x4cc_32; \
            uint8_t f0x4d0_8; \
            uint8_t f0x4d1_8; \
            uint8_t f0x4d2_8; \
            uint8_t _pad_0x4d3[45]; \
            uint32_t f0x500_32; \
            uint32_t f0x504_32; \
            uint8_t _pad_0x508[28]; \
            uint32_t f0x524_32; \
            uint32_t f0x528_32; \
            uint32_t f0x52c_32; \
            uint32_t f0x530_32; \
            uint32_t f0x534_32; \
            uint8_t _pad_0x538[16]; \
            uint32_t f0x548_32; \
            uint32_t f0x54c_32; \
            uint64_t f0x550_64; \
            uint8_t f0x558_8; \
            uint8_t _pad_0x559[3]; \
            union { uint32_t f0x55c_32; float f0x55c_f32; }; \
            uint8_t _pad_0x560[4]; \
            uint32_t f0x564_32; \
            uint8_t _pad_0x568[24]; \
            uint32_t f0x580_32; \
            uint8_t f0x584_8; \
            uint8_t _pad_0x585[3]; \
            union { uint32_t f0x588_32; float f0x588_f32; }; \
            uint64_t f0x58c_64; \
            uint8_t _pad_0x594[4]; \
            uint16_t f0x598_16; \
            uint8_t _pad_0x59a[2]; \
            uint32_t f0x59c_32; \
            uint32_t f0x5a0_32; \
            uint32_t f0x5a4_32; \
            uint64_t f0x5a8_64; \
            uint64_t f0x5b0_64;  \
            uint32_t f0x5b8_32; \
            uint8_t _pad_0x5bc[4]; \
            uint32_t f0x5c0_32; \
            uint8_t _pad_0x5c4[3]; \
            uint8_t f0x5c7_8; \
            uint32_t f0x5c8_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30c[220]; \
            uint64_t f0x3e8_64; \
            uint8_t _pad1_0x3f0[84]; \
            uint64_t f0x444_64; \
            uint8_t _pad1_0x44c[28]; \
            uint64_t f0x468_64; \
            uint8_t _pad1_0x470[72]; \
            uint64_t f0x4b8_64; \
            uint8_t _pad1_0x4c0[102]; \
            uint16_t f0x526_16; \
            uint8_t _pad1_0x528[2]; \
            uint16_t f0x52a_16; \
            uint8_t _pad1_0x52c[2]; \
            uint16_t f0x52e_16; \
            uint64_t f0x530_64; \
            uint8_t _pad1_0x538[36]; \
            uint64_t f0x55c_64; \
            uint8_t _pad1_0x564[45]; \
            uint64_t f0x591_64; \
            uint8_t f0x599_8; \
        }; \
    };
struct class_146545240 { union { struct class_146545240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146545240 
#ifdef __cplusplus
int32_t vf15(struct s_14002d130_34 *a2); int32_t vf29(); int32_t vf47(void *a2, void *a3, uint32_t a4); int32_t vf49(struct s_14002cd70_0 *a2, struct s_142d84c50_1 *a3); int32_t vf50(struct s_14002cd70_0 *a2); int32_t vf55(); int32_t vf6(void *a2); int32_t vf61(struct s_1401936f0_32 *a2); int8_t vf19(uint64_t a2); int8_t vf23(struct s_1400882c0_2 *a2, struct s_14002cd70_0 *a3, struct s_1400016d0_33 *a4); int8_t vf37(uint32_t a2); int8_t vf5(); struct class_146545240 * ctor(); struct class_146545240 * vf0(uint32_t a2); struct s_140089a50_32 * vf20(struct s_140089a50_32 *a2, uint64_t a3, void *a4); uint64_t vf1(); uint64_t vf13(uint64_t a2, struct s_140105560_1 *a3); uint64_t vf2(); uint64_t vf25(); uint64_t vf26(struct s_1401936f0_32 *a2); uint64_t vf39(struct s_1400aee10_35 *a2, struct s_140001440_32 *a3); uint64_t vf62(uint64_t a2, void *a3, void *a4, uint32_t a5, uint32_t a6); uint64_t vf8(uint128_t a2); void ctor_2(); void vf16(); void vf21(struct s_140007210_32 *a2, struct s_1400016d0_33 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8); void vf28(struct s_1401936f0_32 *a2, uint64_t a3); void vf30(struct s_1400535c0_34 *a2); void vf33(struct s_14002cd70_0 *a2, uint32_t a3, struct class_146208640 *a4, uint64_t a5, uint8_t a6, uint8_t a7, uint64_t a8, uint64_t a9); void vf36(struct class_146208640 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9); void vf38(); void vf4(); void vf40(struct s_140f46ee0_1 *a2, struct class_146208640 *a3); void vf51(uint64_t a2, struct s_140164480_33 *a3); void vf53(struct s_14002cd70_0 *a2); void vf54(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146545240) == 1484, "");

struct class_146545240;
struct s_1400016d0_33;

int32_t sub_14006fe50(struct s_140830a10_0 *a1, struct class_146545240 *a2);

#ifdef __cplusplus
}
#endif
