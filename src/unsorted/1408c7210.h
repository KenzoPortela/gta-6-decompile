#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408c89f0_0 s_14001cf40_32
#define s_1408c98b0_32 s_1408c7210_32
#define s_1408c7210_33 s_140096f50_37
#define s_1408c98b0_33 s_1408c7210_33
#define s_1408c7210_34 s_140592830_32
#define s_1408c7210_35 s_14001bfc0_32
#define s_1408c7210_37 s_14001de10_33
#define s_1408c7210_38 s_14002cc50_32
#define s_1408c7210_39 s_14001bfc0_32
#define s_1408c7210_40 s_14001bfc0_32
#define s_1408c7210_42 s_14001de10_33
#define s_1408c7210_43 s_14002cc50_32
#define s_1408c7210_44 s_14001bfc0_32
#define s_1408c7210_45 s_14001bfc0_32
#define s_1408c7210_47 s_14001de10_33
#define s_1408c7210_48 s_140101200_32
#define s_1408c7210_49 s_140014250_35
#define s_1408c7210_50 s_1400c82f0_32
#define s_1408c7210_52 s_14001de10_33
#define s_1408c7210_53 s_140101200_32
#define s_1408c8140_33 s_14001bfc0_32
#define s_1408c8140_34 s_14001bfc0_32
#define s_1408c8520_1 s_1408c82b0_2
#define s_1408c9370_1 s_1408c82b0_2
#define s_1408c98b0_1 s_1408c82b0_2
#define s_1408c82b0_32 s_14001bfc0_32
#define s_1408c8520_33 s_14001de10_33
#define s_1408c8520_34 s_14002cc50_32
#define s_1408c8520_35 s_140101200_32
#define s_1408c85d0_1 s_140005030_32
#define s_1408c8770_0 s_140014c20_0
#define s_1408c8940_0 s_14001cf40_32
#define s_1408c8c30_32 s_14001bfc0_32
#define s_1408c8c30_33 s_14001bfc0_32
#define s_1408c9240_1 s_14007c4d0_32
#define s_1408c9370_2 s_140005a50_0
#define s_1408c9370_32 s_14001bfc0_32
#define s_1408c95f0_1 s_1403bc1c0_2
#define s_1408c98b0_34 s_140218410_32
#define s_1408c9df0_32 s_1400065c0_32
#define s_1408c9df0_33 s_14001bfc0_32
#define s_1408c9df0_35 s_14001bfc0_32
#define s_1408c9df0_36 s_14001bfc0_32
#define s_1408ca940_1 s_140007b80_0
#define s_1408caa00_32 s_140007b80_0
#define s_1408caa70_2 s_140118050_0
#define s_144f62a80_2 s_140034e90_1
#define s_14536c320_0 s_1401a1530_0

#define FD_SLOTS_class_14669b1f0 \
    fn_t vf0; \
    fn_t vf1;
struct class_14669b1f0_vtbl { FD_SLOTS_class_14669b1f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14669b1f0_vtbl) == 16, "");
#define FD_FIELDS_class_14669b1f0 \
    uint64_t f0x8_64;  \
    uint8_t f0x10_8;
struct class_14669b1f0 { union { struct class_14669b1f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14669b1f0 
#ifdef __cplusplus
int32_t sub_1408c9df0(uint64_t a2, uint64_t a3, float a4, uint32_t a5); int32_t vf1(void *a2, void *a3, uint128_t a4, uint32_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14669b1f0) == 17, "");
struct s_1408c7210_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7210_32) == 64, "");
struct s_1408c7210_36 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7210_36) == 15160, "");
struct s_1408c7210_41 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7210_41) == 15160, "");
struct s_1408c7210_46 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7210_46) == 15160, "");
struct s_1408c7210_51 {
    uint8_t _pad_0x0[15152];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c7210_51) == 15160, "");
struct s_1408c82b0_2 {
    uint8_t _pad_0x0[15184];
    uint64_t f0x3b50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c82b0_2) == 15192, "");
struct s_1408c8520_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[15144];
    uint64_t f0x3b30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c8520_32) == 15160, "");
struct s_1408c98b0_35 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c98b0_35) == 56, "");
struct s_1408c98b0_36 {
    uint8_t _pad_0x0[221];
    uint8_t f0xdd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408c98b0_36) == 222, "");
#define s_1408c8140_0 class_146696f80
#define s_1408c8140_32 class_146696f80
#define s_1408c8980_0 class_146696f80
#define s_1408c89f0_32 class_146696f80
#define s_1408c8c30_0 class_146696f80
#define s_1408c9240_0 class_146696f80
#define s_1408c7210_0 class_146697fb0
#define s_1408c82b0_0 class_146697fb0
#define s_1408c9370_0 class_146697fb0
#define s_1408c98b0_0 class_146697fb0
#define s_1408ca940_32 class_146699e40
#define s_1408c9df0_0 class_14669edf0
#define s_1408c9df0_34 class_14669edf0
#define s_1408ca940_0 class_14669edf0

struct class_1462feb60;
struct class_146697fb0;
struct class_14669b1f0;
#define s_1408c8140_0 class_146696f80
struct class_146696f80;
struct s_1408c82b0_2;
struct s_1408c82b0_2;
struct s_140005030_32;
struct s_140014c20_0;
struct s_14001cf40_32;
#define s_1408c8980_0 class_146696f80
struct class_146696f80;
struct s_14001cf40_32;
#define s_1408c8c30_0 class_146696f80
struct class_146696f80;
#define s_1408c9240_0 class_146696f80
struct class_146696f80;
struct s_14007c4d0_32;
struct s_1408c82b0_2;
struct s_140005a50_0;
struct s_1403bc1c0_2;
struct s_1408c82b0_2;
#define s_1408ca940_0 class_14669edf0
struct class_14669edf0;
struct s_140007b80_0;
struct s_140118050_0;
#define s_144df0d70_0 class_146696f80
struct class_146696f80;
struct s_140034e90_1;
struct s_1401a1530_0;

extern const uint8_t g_1466975f0[];
extern const uint8_t g_14669b1f0[];
extern const uint8_t g_14669b230[];
extern const uint8_t g_14669db98[];

uint64_t sub_1408c7210(struct class_146697fb0 *a1, struct s_144f62a80_2 *a2);
void sub_1408c80d0(void *a1, void *a2);
uint64_t sub_1408c8140(struct s_1408c8140_0 *a1, void *a2, uint32_t a3);
uint64_t sub_1408c82b0(struct class_146697fb0 *a1, void *a2, struct s_1408c82b0_2 *a3);
void sub_1408c85d0(void *a1, struct s_1408c85d0_1 *a2);
void sub_1408c8770(struct s_1408c8770_0 *a1, void *a2, void *a3);
uint64_t sub_1408c8940(struct s_1408c8940_0 *a1);
void sub_1408c8980(struct s_1408c8980_0 *a1, uint32_t a2, void *a3);
uint64_t sub_1408c89f0(struct s_1408c89f0_0 *a1, void *a2, void *a3);
void sub_1408c8c30(struct s_1408c8c30_0 *a1, void *a2, uint8_t a3);
void sub_1408c9240(struct s_1408c9240_0 *a1, struct s_1408c9240_1 *a2);
uint64_t sub_1408c9370(struct class_146697fb0 *a1, struct s_1408c9370_1 *a2, struct s_1408c9370_2 *a3);
void sub_1408c95f0(void *a1, struct s_1408c95f0_1 *a2);
int32_t sub_1408c98b0(struct class_146697fb0 *a1, struct s_1408c98b0_1 *a2, void *a3);
uint64_t sub_1408ca820(struct s_14536c320_0 *a1, uint8_t a2, uint128_t a3, uint128_t a4, uint32_t a5, uint64_t a6);
int32_t sub_1408ca8b0(struct s_1408ca940_0 *a1);
void sub_1408ca900(struct s_1408ca940_0 *a1, uint64_t a2);
void sub_1408ca940(struct s_1408ca940_0 *a1, struct s_1408ca940_1 *a2);
uint64_t sub_1408caa00(void *a1, void *a2);
void *sub_1408caa60(void *a1);
uint64_t sub_1408caa70(struct s_144df0d70_0 *a1, uint64_t a2, struct s_1408caa70_2 *a3);
int8_t sub_1408cac00(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);

#ifdef __cplusplus
}
#endif
