#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/network/network_141d40070.h"
#define s_1442464a0_33 s_14423d310_32
#define s_144246ed0_34 s_14423d310_32
#define s_144247520_33 s_14423d310_32
#define s_144246650_32 s_14423d470_32
#define s_144246650_33 s_14423d470_33
#define s_1442464a0_32 s_14423d640_32
#define s_144246830_33 s_14423d640_32
#define s_144246c30_32 s_14423d640_32
#define s_144246ed0_32 s_14423d640_32
#define s_144247520_32 s_14423d640_32
#define s_144246830_34 s_14423d830_34
#define s_144246100_32 s_141b91010_32
#define s_144246390_32 s_140001830_35
#define s_144246600_32 s_140686490_0
#define s_144246830_32 s_14423d830_32
#define s_144246830_39 s_14423d830_39
#define s_144246830_40 s_14000b5b0_33
#define s_144246be0_32 s_14000c2f0_34
#define s_144246e70_0 s_144246da0_0
#define s_144246da0_1 s_140073030_34
#define s_144246ed0_33 s_14423dcd0_33
#define s_144246ed0_35 s_14423dcd0_35
#define s_144246ed0_36 s_14031f560_33

#define FD_SLOTS_class_1465beb20 FD_SLOTS_class_1466c7160 \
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
    fn_t vf12; \
    fn_t vf13;
struct class_1465beb20_vtbl { FD_SLOTS_class_1465beb20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465beb20_vtbl) == 112, "");
#define FD_SLOTS_class_1465c0560 FD_SLOTS_class_1465beb20
struct class_1465c0560_vtbl { FD_SLOTS_class_1465c0560 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0560_vtbl) == 112, "");
#define FD_SLOTS_class_1465b9e90 FD_SLOTS_class_1465c0560
struct class_1465b9e90_vtbl { FD_SLOTS_class_1465b9e90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9e90_vtbl) == 112, "");
#define FD_SLOTS_class_146647140 FD_SLOTS_class_146647100
struct class_146647140_vtbl { FD_SLOTS_class_146647140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647140_vtbl) == 32, "");
#define FD_FIELDS_class_1465beb20 FD_FIELDS_class_1466c7160
struct class_1465beb20 { union { struct class_1465beb20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465beb20 
#ifdef __cplusplus
struct class_1465beb20 * ctor(struct class_146647140 *a2); struct class_1465beb20 * deleting_dtor_2(uint32_t a2); uint64_t vf8(); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465beb20) == 1640, "");
#define FD_FIELDS_class_1465c0560 FD_FIELDS_class_1465beb20
struct class_1465c0560 { union { struct class_1465c0560_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0560 
#ifdef __cplusplus
struct class_1465c0560 * ctor(struct class_146647140 *a2); struct class_1465c0560 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0560) == 1640, "");
#define FD_FIELDS_class_1465b9e90 FD_FIELDS_class_1465c0560
struct class_1465b9e90 { union { struct class_1465b9e90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b9e90 
#ifdef __cplusplus
struct class_1465b9e90 * ctor(struct class_146647140 *a2); struct class_1465b9e90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9e90) == 1640, "");
#define FD_FIELDS_class_146647140 FD_FIELDS_class_146647100 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x14c[4]; \
            uint32_t f0x150_32; \
            uint32_t f0x154_32; \
            uint32_t f0x158_32; \
            uint8_t _pad_0x15c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x14c[4]; \
            uint64_t f0x150_64; \
        }; \
    };
struct class_146647140 { union { struct class_146647140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647140 
#ifdef __cplusplus
struct class_1465b9e90 * vf1(); struct class_146647140 * ctor(); struct class_146647140 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647140) == 352, "");
struct s_144246390_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[720];
    uint64_t f0x320_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144246390_0) == 808, "");
struct s_144246c30_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[20];
    uint8_t f0x54_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144246c30_33) == 85, "");
struct s_144246da0_0 {
    uint8_t _pad_0x0[672];
    uint64_t f0x2a0_64;
    uint16_t f0x2a8_16;
    uint16_t f0x2aa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144246da0_0) == 684, "");
#define s_144246830_35 class_14653e240
#define s_144246830_36 class_14653e240
#define s_144246830_37 class_14653e240
#define s_144246830_38 class_14653e240
#define s_1442464a0_0 class_1465bf140
#define s_144246650_0 class_1465bf140
#define s_144246830_0 class_1465bf140
#define s_144246c30_0 class_1465bf140
#define s_144246ed0_0 class_1465bf140
#define s_144247520_0 class_1465bf140
#define s_144246280_32 class_146628a10
#define s_1442478f0_32 class_146628a10
#define s_1442479c0_32 class_146628a10
#define s_144246600_0 class_146647140
#define s_144246be0_0 class_146647140
#define s_1442476b0_0 class_146647140

struct class_1465b9e90;
struct class_1465beb20;
struct class_1465c0560;
struct class_146647140;
struct s_144246390_0;
struct s_144246da0_0;
struct s_140073030_34;
struct s_144246da0_0;

extern const uint8_t g_1465b9e90[];
extern const uint8_t g_1465beb20[];
extern const uint8_t g_1465c0560[];

void sub_144246390(struct s_144246390_0 *a1, struct s_144246da0_1 *a2);
void sub_1442464a0(struct class_1465beb20 *a1);
void sub_144246600(struct class_146647140 *a1);
void sub_144246650(struct class_1465beb20 *a1);
int8_t sub_144246820(struct class_1465beb20 *a1, void *a2, void *a3);
void sub_144246830(struct class_1465beb20 *a1, void *a2);
void *sub_144246be0(struct class_146647140 *a1);
int8_t sub_144246c30(struct class_1465beb20 *a1, void *a2, void *a3);
void sub_144246da0(struct s_144246da0_0 *a1, struct s_144246da0_1 *a2);
void sub_144246e70(struct s_144246e70_0 *a1);
void sub_144246ed0(struct class_1465beb20 *a1);
void sub_144247520(struct class_1465beb20 *a1, void *a2, void *a3, uint8_t a4);
void sub_1442476b0(struct class_146647140 *a1, void *a2);

#ifdef __cplusplus
}
#endif
