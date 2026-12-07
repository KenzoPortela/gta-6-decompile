#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/physics/physics_14124a200.h"
#define s_14076bde0_0 s_14050c330_0
#define s_14076be50_0 s_14050c330_0
#define s_14076bf90_32 s_14050c330_0
#define s_14076c000_0 s_14050c330_0
#define s_14076c100_0 s_14050c330_0
#define s_14076c640_0 s_14050c330_0
#define s_14076bee0_0 s_140592fb0_34
#define s_14076bf30_32 s_140669e30_32
#define s_14076c000_32 s_140008a30_3
#define s_14076c000_33 s_140008a30_3
#define s_14076c100_32 s_140669e30_32
#define s_14076c4b0_1 s_140008a30_3
#define s_14076c620_0 s_140040120_33
#define s_14076c6a0_0 s_140303700_1
#define s_14076ca90_1 s_14076c6a0_0
#define s_14076c710_0 s_1401514d0_33
#define s_14076c710_1 s_140196350_32
#define s_14076c770_32 s_140001550_32
#define s_14076c770_33 s_140003a10_33
#define s_14076c770_34 s_14001a000_35
#define s_14076c770_35 s_14011ab90_32
#define s_14076c770_36 s_140060340_1
#define s_14076c8d0_2 s_14006aff0_33
#define s_140b45e30_2 s_140196350_32
#define s_140fbc760_0 s_14007c4d0_32
#define s_144f21c60_0 s_141b463f0_1
#define s_141b463f0_1 s_140007b80_0
#define s_144f21d00_0 s_14050c330_0

#define FD_SLOTS_class_146196d80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146196d80_vtbl { FD_SLOTS_class_146196d80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196d80_vtbl) == 64, "");
#define FD_SLOTS_class_14630f5d0 FD_SLOTS_class_146597d30
struct class_14630f5d0_vtbl { FD_SLOTS_class_14630f5d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630f5d0_vtbl) == 72, "");
#define FD_SLOTS_class_146310bd0 FD_SLOTS_class_1463100a0
struct class_146310bd0_vtbl { FD_SLOTS_class_146310bd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146310bd0_vtbl) == 856, "");
#define FD_SLOTS_class_146316a80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146316a80_vtbl { FD_SLOTS_class_146316a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316a80_vtbl) == 64, "");
#define FD_FIELDS_class_146196d80 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x8_32; float f0x8_f32; }; \
            union { uint32_t f0xc_32; float f0xc_f32; }; \
            uint64_t f0x10_64;  \
            uint16_t f0x18_16; \
            uint16_t f0x1a_16; \
            uint8_t _pad_0x1c[4]; \
            uint64_t f0x20_64;  \
            uint16_t f0x28_16; \
            uint16_t f0x2a_16; \
            uint8_t _pad_0x2c[4]; \
            uint64_t f0x30_64;  \
            uint16_t f0x38_16; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64;  \
            uint8_t f0x48_8; \
            uint8_t _pad_0x49[1]; \
            uint16_t f0x4a_16; \
            uint16_t f0x4c_16; \
            uint16_t f0x4e_16; \
            uint16_t f0x50_16; \
            uint16_t f0x52_16; \
            uint16_t f0x54_16; \
            uint16_t f0x56_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[16]; \
            uint32_t f0x18_32; \
            uint8_t _pad1_0x1c[12]; \
            uint32_t f0x28_32; \
            uint8_t _pad1_0x2c[12]; \
            uint32_t f0x38_32; \
        }; \
    };
struct class_146196d80 { union { struct class_146196d80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196d80 
#ifdef __cplusplus
int16_t vf2(); struct class_146196d80 * ctor(); struct class_146196d80 * vf0(uint32_t a2); void * vf6(uint32_t a2); void sub_14226c250(); void sub_145c982e0(); void vf1(); void vf3(struct s_142265d40_1 *a2, uint8_t a3); void vf4(); void vf5(uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint8_t a6); void vf7(float a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196d80) == 88, "");
#define FD_FIELDS_class_14630f5d0 FD_FIELDS_class_146597d30
struct class_14630f5d0 { union { struct class_14630f5d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630f5d0 
#ifdef __cplusplus
struct class_14630f5d0 * ctor(uint64_t a2, void *a3, uint8_t a4); struct class_14630f5d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630f5d0) == 533584, "");
#define FD_FIELDS_class_146310bd0 FD_FIELDS_class_1463100a0 \
    union { uint64_t f0x1e8_64; struct class_14630f5d0 *f0x1e8_p; }; \
    uint64_t f0x1f0_64;
struct class_146310bd0 { union { struct class_146310bd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146310bd0 
#ifdef __cplusplus
int32_t vf40(struct s_140008a30_3 *a2); struct class_14630f5d0 * vf54(); struct class_146310bd0 * ctor(void *a2, struct class_14630f5d0 *a3); struct class_146310bd0 * deleting_dtor(uint32_t a2); uint64_t vf38(void *a2, void *a3); void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146310bd0) == 504, "");
#define FD_FIELDS_class_146316a80
struct class_146316a80 { union { struct class_146316a80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146316a80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146316a80) == 8, "");
struct s_14076c1b0_32 {
    uint8_t _pad_0x0[264];
    union { uint32_t f0x108_32; float f0x108_f32; };
    union { uint32_t f0x10c_32; float f0x10c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076c1b0_32) == 272, "");
struct s_14076c4b0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076c4b0_0) == 128, "");
struct s_14076c8d0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14076c8d0_32) == 33, "");
#define s_14076c2a0_0 class_14619dba0
#define s_14076c8d0_0 class_14619dba0

struct class_146196d80;
struct class_14619dba0;
struct class_1461a2120;
struct class_14630f060;
struct class_14630f5d0;
struct class_146310bd0;
struct class_146312440;
struct class_146316a80;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_140592fb0_34;
struct s_14050c330_0;
struct s_14050c330_0;
struct s_14076c4b0_0;
struct s_140008a30_3;
struct s_140040120_33;
struct s_14050c330_0;
struct s_140303700_1;
struct s_1401514d0_33;
struct s_140196350_32;
struct s_14006aff0_33;
struct s_140303700_1;
struct s_140196350_32;
struct s_14007c4d0_32;
struct s_140007b80_0;
struct s_14050c330_0;

extern const uint8_t g_146316940[];
extern const uint8_t g_146316a80[];
extern uint8_t g_1474f7590[];
extern uint64_t g_1474f7598;
extern uint8_t g_1474f75b0[];
extern uint64_t g_1474f75b8;
extern uint8_t g_1474f75c0;

uint64_t sub_14076bde0(struct s_14076bde0_0 *a1, uint8_t a2);
uint64_t sub_14076be40(struct s_14076be50_0 *a1);
uint64_t sub_14076be50(struct s_14076be50_0 *a1);
uint64_t sub_14076bee0(struct s_14076bee0_0 *a1);
uint64_t sub_14076bf70(struct s_144f21d00_0 *a1);
uint64_t sub_14076bf80(struct s_144f21d00_0 *a1);
uint64_t sub_14076bf90(struct s_144f21d00_0 *a1);
uint64_t sub_14076bfc0(uint32_t a1, void *a2, uint32_t a3, uint8_t a4);
int32_t sub_14076c000(struct s_14076c000_0 *a1);
uint64_t sub_14076c100(struct s_14076c100_0 *a1, uint32_t a2);
uint64_t sub_14076c2a0(struct class_14619dba0 *a1);
int8_t sub_14076c410(uint32_t a1);
uint64_t sub_14076c4b0(struct s_14076c4b0_0 *a1, struct s_14076c4b0_1 *a2, struct s_14076c6a0_0 *a3);
void sub_14076c620(struct s_14076c620_0 *a1, struct class_146316a80 *a2);
struct s_144f21c60_0 *sub_14076c640(struct s_14076c640_0 *a1, void *a2);
int32_t sub_14076c6a0(struct s_14076c6a0_0 *a1);
uint64_t sub_14076c710(struct s_14076c710_0 *a1, struct s_14076c710_1 *a2, struct s_140b45e30_2 *a3);
void sub_14076c770(void *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5);
void sub_14076c8d0(struct class_14619dba0 *a1, void *a2, struct s_14076c8d0_2 *a3, void *a4, uint64_t a5);
struct s_140fbc760_0 *sub_14076ca90(struct s_140fbc760_0 *a1, struct s_14076ca90_1 *a2, float a3, float a4);
void sub_14076cb20(struct class_146196d80 *a1, float a2, float a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7);
uint128_t sub_14076cc20(uint128_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
