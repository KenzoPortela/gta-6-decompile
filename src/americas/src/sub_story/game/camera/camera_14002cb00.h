#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140092640.h"
#define s_14002cb00_33 s_14002ca80_1

#define FD_SLOTS_class_146208640 FD_SLOTS_class_14651ccc0 \
    fn_t vf136; \
    fn_t vf137; \
    fn_t vf138; \
    fn_t vf139; \
    fn_t vf140; \
    fn_t vf141; \
    fn_t vf142; \
    fn_t vf143; \
    fn_t vf144; \
    fn_t vf145; \
    fn_t vf146; \
    fn_t vf147; \
    fn_t vf148; \
    fn_t vf149; \
    fn_t vf150; \
    fn_t vf151; \
    fn_t vf152; \
    fn_t vf153; \
    fn_t vf154; \
    fn_t vf155; \
    fn_t vf156; \
    fn_t vf157; \
    fn_t vf158; \
    fn_t vf159; \
    fn_t vf160; \
    fn_t vf161; \
    fn_t vf162; \
    fn_t vf163; \
    fn_t vf164; \
    fn_t vf165; \
    fn_t vf166; \
    fn_t vf167; \
    fn_t vf168; \
    fn_t vf169; \
    fn_t vf170; \
    fn_t vf171; \
    fn_t vf172; \
    fn_t vf173; \
    fn_t vf174; \
    fn_t vf175; \
    fn_t vf176; \
    fn_t vf177; \
    fn_t vf178; \
    fn_t vf179; \
    fn_t vf180; \
    fn_t vf181; \
    fn_t vf182; \
    fn_t vf183; \
    fn_t vf184; \
    fn_t vf185; \
    fn_t vf186; \
    fn_t vf187; \
    fn_t vf188; \
    fn_t vf189; \
    fn_t vf190; \
    fn_t vf191; \
    fn_t vf192; \
    fn_t vf193; \
    fn_t vf194; \
    fn_t vf195;
struct class_146208640_vtbl { FD_SLOTS_class_146208640 } __attribute__((packed));
_Static_assert(sizeof(struct class_146208640_vtbl) == 1568, "");
#define FD_FIELDS_class_146208640 FD_FIELDS_class_14651ccc0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x160[16]; \
            uint64_t f0x170_64;  \
            uint64_t f0x178_64;  \
            uint8_t _pad_0x180[32]; \
            uint64_t f0x1a0_64;  \
            uint64_t f0x1a8_64;  \
            uint64_t f0x1b0_64;  \
            uint8_t f0x1b8_8; \
            uint8_t f0x1b9_8; \
            uint8_t f0x1ba_8; \
            uint8_t f0x1bb_8; \
            uint8_t f0x1bc_8; \
            uint8_t f0x1bd_8; \
            uint16_t f0x1be_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x160[88]; \
            uint32_t f0x1b8_32; \
        }; \
    };
struct class_146208640 { union { struct class_146208640_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146208640 
#ifdef __cplusplus
__regs_t vf7(uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5); __regs_t vf7(uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t x1); int16_t vf126(); int16_t vf127(); int16_t vf129(uint16_t a2); int16_t vf130(uint16_t a2); int16_t vf150(int16_t a2); int16_t vf152(int16_t a2); int16_t vf154(int16_t a2); int16_t vf156(int16_t a2); int16_t vf158(int16_t a2); int16_t vf160(int16_t a2); int16_t vf162(int16_t a2); int16_t vf164(int16_t a2); int16_t vf166(int16_t a2); int16_t vf34(); int32_t sub_140aecac0(struct s_140aecac0_1 *a2); int32_t sub_140c62b50(void *a2, float a3); int32_t sub_142693f50(uint32_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7); int32_t sub_142693f50(uint32_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t x1); int32_t sub_142693f50(uint32_t a2, void *a3, void *a4, uint64_t a5, uint8_t a6, uint32_t a7, uint64_t x1, uint64_t x2); int32_t vf104(struct s_140c628a0_1 *a2, struct s_140c629e0_0 *a3); int32_t vf122(struct s_14000e2a0_37 *a2, uint32_t a3); int32_t vf171(); int32_t vf176(uint32_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint32_t a6); int32_t vf188(struct s_140145b90_0 *a2); int32_t vf21(void *a2, float a3, void *a4, uint8_t a5); int32_t vf30(); int32_t vf4(); int32_t vf40(uint64_t a2); int32_t vf44(struct s_140aecac0_1 *a2, void *a3); int32_t vf45(struct s_140f45c90_1 *a2); int32_t vf47(); int32_t vf49(void *a2); int32_t vf5(void *a2); int32_t vf50(struct s_140026270_2 *a2); int32_t vf60(uint16_t a2); int32_t vf71(struct s_1401936f0_32 *a2); int32_t vf71(struct s_1401936f0_32 *a2, uint64_t x1); int32_t vf98(struct s_140c62a40_1 *a2, void *a3); int32_t vf99(uint64_t a2, uint64_t a3, float a4); int8_t vf114(); int8_t vf143(); int8_t vf144(); int8_t vf169(); int8_t vf17(struct s_140003a10_33 *a2); int8_t vf170(); int8_t vf177(); int8_t vf25(uint64_t a2, uint32_t a3); int8_t vf26(); int8_t vf27(); int8_t vf28(); int8_t vf29(); int8_t vf33(); int8_t vf61(uint16_t a2, void *a3); int8_t vf62(uint64_t a2, void *a3); int8_t vf65(struct s_14002cd70_0 *a2); int8_t vf88(float a2); int8_t vf97(struct s_142689eb0_1 *a2); struct class_146208640 * ctor(struct s_14063a460_1 *a2); struct class_146208640 * deleting_dtor(uint32_t a2); struct s_1402c5990_0 * vf125(struct s_1402c5990_0 *a2, uint64_t a3); struct s_1402c5990_0 * vf131(struct s_1402c5990_0 *a2, uint64_t a3); struct s_1402c5990_0 * vf132(struct s_1402c5990_0 *a2); struct s_1416dd910_1 * vf19(struct s_1416dd910_1 *a2, uint16_t a3, uint128_t a4); uint64_t sub_140295880(uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8); uint64_t vf105(struct s_140f45690_1 *a2, void *a3); uint64_t vf106(); uint64_t vf137(uint32_t a2, uint64_t a3); uint64_t vf16(); uint64_t vf168(uint32_t a2, uint128_t a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8); uint64_t vf43(struct s_1406c2fa0_0 *a2); uint64_t vf48(uint32_t a2); uint64_t vf58(); uint64_t vf6(); void dtor(); void sub_142694040(int16_t a2, void *a3, uint64_t a4, uint8_t a5); void sub_142694040(int16_t a2, void *a3, uint64_t a4, uint8_t a5, uint64_t x1); void sub_142694040(int16_t a2, void *a3, uint64_t a4, uint8_t a5, uint64_t x1, uint64_t x2); void sub_142694040(int16_t a2, void *a3, uint64_t a4, uint8_t a5, uint64_t x1, uint64_t x2, uint64_t x3); void sub_142694840(void *a2, float a3, uint64_t a4, uint64_t a5, uint8_t a6); void sub_142695be0(uint64_t a2, uint64_t a3, struct class_146208640 *a4, uint64_t a5); void sub_142696160(uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5); void vf107(struct s_140004330_32 *a2); void vf108(void *a2); void vf109(struct s_140936030_1 *a2, struct s_140095710_34 *a3); void vf110(); void vf110(uint64_t x1); void vf111(struct class_146208640 *a2, void *a3); void vf136(struct s_14095ed30_1 *a2, uint64_t a3); void vf142(uint64_t a2); void vf175(void *a2); void vf18(struct s_1401ec2b0_35 *a2); void vf182(); void vf184(void *a2); void vf20(struct s_141f96ca0_1 *a2); void vf37(); void vf38(); void vf42(uint128_t a2, uint128_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint8_t a9); void vf51(uint64_t a2); void vf52(); void vf70(); void vf85(); void vf86(struct s_140004ce0_1 *a2); void vf87(struct s_140004ce0_1 *a2); void vf96();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146208640) == 448, "");
struct s_14002cb00_32 {
    uint8_t _pad_0x0[468];
    uint32_t f0x1d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002cb00_32) == 472, "");
struct s_14002cb00_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[48];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[56];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002cb00_34) == 152, "");
struct s_14002cb00_35 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t f0x8_8;
            uint8_t _pad_0x9[7];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t _pad_0x50[16];
            uint32_t f0x60_32;
            uint8_t _pad_0x64[4];
            uint32_t f0x68_32;
            uint16_t f0x6c_16;
            uint8_t _pad_0x6e[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002cb00_35) == 112, "");
#define s_14002cb00_0 class_146208640

#define s_14002cb00_0 class_146208640
struct class_146208640;

int32_t sub_14002cb00(struct s_14002cb00_0 *a1, void *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
