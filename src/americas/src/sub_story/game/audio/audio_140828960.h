#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_140828d50_0 s_14020cfc0_34
#define s_140828e10_0 s_14020cfc0_34
#define s_1408293d0_32 s_14020dc40_32
#define s_140828e60_0 s_14020eaf0_0
#define s_140828c80_33 s_140212fd0_33
#define s_140828c80_32 s_140214df0_32
#define s_140829800_33 s_140214df0_32
#define s_140829110_0 s_14055bc80_32
#define s_140829480_0 s_14055bc80_32
#define s_140829480_1 s_14055bc80_32
#define s_140828a60_32 s_140051f40_32
#define s_140828b10_1 s_1400095e0_32
#define s_140828c10_0 s_14020f410_0
#define s_140828c80_34 s_1400535c0_34
#define s_140828f70_1 s_140212470_32
#define s_140828f70_32 s_140001440_32
#define s_140828fd0_0 s_1400856c0_33
#define s_140829110_32 s_14006e3c0_1
#define s_1408293d0_33 s_1400535c0_34
#define s_140829660_32 s_140001440_32
#define s_140829660_33 s_14020fcb0_36
#define s_1408296f0_2 s_140096f50_44
#define s_1408296f0_32 s_14000c2f0_34
#define s_140829800_34 s_140167e60_38
#define s_140829800_36 s_140001440_32
#define s_1408298d0_32 s_140003340_34
#define s_1408299f0_32 s_140003fc0_36
#define s_1408299f0_33 s_140003fc0_36
#define s_140829b20_0 s_14055fa30_33

#define FD_SLOTS_class_146478860 FD_SLOTS_class_14647da00
struct class_146478860_vtbl { FD_SLOTS_class_146478860 } __attribute__((packed));
_Static_assert(sizeof(struct class_146478860_vtbl) == 104, "");
#define FD_FIELDS_class_146478860 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint32_t f0x50_32; \
            uint8_t _pad_0x54[28]; \
            uint8_t f0x70_8; \
            uint8_t f0x71_8; \
            uint8_t f0x72_8; \
            uint8_t _pad_0x73[1]; \
            uint32_t f0x74_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[64]; \
            uint16_t f0x70_16; \
        }; \
    };
struct class_146478860 { union { struct class_146478860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146478860 
#ifdef __cplusplus
int8_t vf6(); struct class_146478860 * ctor_2(struct class_14647a500 *a2, void *a3); struct class_146478860 * vf3(uint32_t a2); uint64_t vf7(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146478860) == 120, "");
struct s_140828ee0_0 {
    uint8_t _pad_0x0[148];
    uint32_t f0x94_32;
    uint8_t _pad_0x98[48];
    uint32_t f0xc8_32;
    uint8_t _pad_0xcc[8];
    uint32_t f0xd4_32;
    uint8_t _pad_0xd8[76];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[76];
    uint32_t f0x174_32;
    uint8_t _pad_0x178[12];
    uint32_t f0x184_32;
    uint8_t _pad_0x188[12];
    uint32_t f0x194_32;
    uint8_t _pad_0x198[12];
    uint32_t f0x1a4_32;
    uint8_t _pad_0x1a8[184];
    uint64_t f0x260_64;
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[4];
    uint64_t f0x270_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140828ee0_0) == 632, "");
struct s_140829800_32 {
    uint8_t _pad_0x0[328];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140829800_32) == 336, "");
struct s_140829800_37 {
    uint8_t _pad_0x0[529];
    uint8_t f0x211_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140829800_37) == 530, "");
struct s_1408298d0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408298d0_0) == 16, "");
struct s_1408299f0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408299f0_0) == 32, "");
#define s_140829800_35 class_1462e6510
#define s_140828c80_0 class_14647bae0
#define s_140829110_1 class_14647bb40
#define s_1408292b0_0 class_14647bb40
#define s_140828d10_0 class_14647f7a0
#define s_1408293d0_0 class_14647f7a0
#define s_140829610_0 class_14647f7a0
#define s_140829ab0_0 class_146480500

struct class_146478860;
struct class_14647bb40;
struct class_14647c600;
struct class_14647da00;
struct class_14647f600;
struct class_14647f7a0;
struct class_1464801c0;
struct class_146480500;
struct class_146482ec0;
struct class_1466a5dc0;
struct s_1400095e0_32;
struct s_14020f410_0;
#define s_140828d10_0 class_14647f7a0
struct class_14647f7a0;
struct s_14020cfc0_34;
struct s_14020cfc0_34;
struct s_14020eaf0_0;
struct s_140828ee0_0;
struct s_140212470_32;
struct s_1400856c0_33;
struct s_14055bc80_32;
#define s_140829110_1 class_14647bb40
struct class_14647bb40;
#define s_1408292b0_0 class_14647bb40
struct class_14647bb40;
struct s_14055bc80_32;
struct s_14055bc80_32;
struct s_140096f50_44;
struct s_1408298d0_0;
struct s_1408299f0_0;
struct s_14055fa30_33;
#define s_140993770_0 class_1463b6720
struct class_1463b6720;
struct s_1413d84d0_0;

extern uint32_t g_148ef96e8;
extern uint32_t g_148ef9718;

void sub_140828ac0(void *a1, uint32_t a2, void *a3);
void sub_140828b70(uint32_t a1, void *a2);
void sub_140828bc0(struct s_140828c10_0 *a1);
void sub_140828c00(struct s_140993770_0 *a1);
void sub_140828c10(struct s_140828c10_0 *a1);
uint64_t sub_140828c80(struct class_14647bb40 *a1);
uint64_t sub_140828d10(struct s_140828d10_0 *a1);
uint64_t sub_140828d50(struct s_140828d50_0 *a1);
uint64_t sub_140828e10(struct s_140828e10_0 *a1);
void sub_140828e60(struct s_140828e60_0 *a1);
void sub_140828ee0(struct s_140828ee0_0 *a1);
uint64_t sub_140828f50(struct class_14647f7a0 *a1);
uint64_t sub_140828fd0(struct s_140828fd0_0 *a1, struct class_14647bb40 *a2);
uint64_t sub_140829110(struct s_140829110_0 *a1, struct s_140829110_1 *a2);
int32_t sub_140829240(uint32_t a1, void *a2, uint32_t a3);
int32_t sub_1408292b0(struct s_1408292b0_0 *a1, uint32_t a2);
void sub_1408293d0(struct class_14647f7a0 *a1);
struct s_140829480_0 *sub_140829480(struct s_140829480_0 *a1, struct s_140829480_1 *a2);
void sub_140829610(struct class_14647f7a0 *a1);
void *sub_1408296c0(struct s_1413d84d0_0 *a1, void *a2);
uint64_t sub_1408296e0(void *a1, struct s_1413d84d0_0 *a2);
uint64_t sub_1408296f0(void *a1, uint32_t a2, struct s_1408296f0_2 *a3);
void sub_140829890(void *a1, uint32_t a2, struct class_14647da00 *a3, uint32_t a4);
void sub_1408298d0(struct s_1408298d0_0 *a1, uint64_t a2, uint32_t a3);
void sub_1408299f0(struct s_1408299f0_0 *a1, uint8_t a2);
void sub_140829ab0(struct class_146480500 *a1);
void sub_140829b20(struct s_140829b20_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
