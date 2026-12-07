#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_14013e540.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_14038dc80_1 s_14007a340_3
#define s_14038dd60_0 s_14007a340_3
#define s_14038db30_32 s_14003d350_38
#define s_14038db30_33 s_1400019e0_34
#define s_14038dc80_0 s_14038dc40_0
#define s_14038dc40_1 s_140005030_32
#define s_14038de20_0 s_1400554e0_0
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633ba40 FD_SLOTS_class_14633b830
struct class_14633ba40_vtbl { FD_SLOTS_class_14633ba40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ba40_vtbl) == 32, "");
#define FD_SLOTS_class_14633de70 FD_SLOTS_class_14633bf90
struct class_14633de70_vtbl { FD_SLOTS_class_14633de70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633de70_vtbl) == 48, "");
#define FD_FIELDS_class_14633ba40 FD_FIELDS_class_14633b830 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x13[61]; \
            uint32_t f0x50_32; \
            uint32_t f0x54_32; \
            uint64_t f0x58_64; \
            uint64_t f0x60_64;  \
            uint32_t f0x68_32; \
            uint8_t _pad_0x6c[44]; \
            uint8_t f0x98_8; \
            uint8_t _pad_0x99[23]; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[52]; \
            uint8_t f0xe8_8; \
            uint8_t _pad_0xe9[2]; \
            uint8_t f0xeb_8; \
            uint8_t _pad_0xec[36]; \
            uint64_t f0x110_64; \
            uint16_t f0x118_16; \
            uint8_t f0x11a_8; \
            uint8_t _pad_0x11b[1]; \
            uint8_t f0x11c_8; \
            uint8_t _pad_0x11d[3]; \
            uint8_t f0x120_8; \
            uint8_t _pad_0x121[3]; \
            uint32_t f0x124_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x13[265]; \
            uint32_t f0x11c_32; \
        }; \
    };
struct class_14633ba40 { union { struct class_14633ba40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ba40 
#ifdef __cplusplus
struct class_14633ba40 * ctor(void *a2, struct class_14633de70 *a3); struct class_14633ba40 * vf0(uint32_t a2); uint64_t vf3(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ba40) == 296, "");
#define FD_FIELDS_class_14633de70 FD_FIELDS_class_14633bf90 \
    uint8_t _pad_0xc[4];
struct class_14633de70 { union { struct class_14633de70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633de70 
#ifdef __cplusplus
struct class_14633de70 * vf3(); uint64_t vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633de70) == 16, "");
struct s_14038dc40_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[24];
    uint32_t f0x5c_32;
    uint8_t _pad_0x60[68];
    uint32_t f0xa4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038dc40_0) == 168, "");
struct s_14038dd20_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[124];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038dd20_0) == 201, "");
#define s_14038db30_0 class_14633ba40

struct class_14633ba40;
struct class_14633de70;
struct s_14038dc40_0;
struct s_140005030_32;
struct s_14038dc40_0;
struct s_14007a340_3;
struct s_14038dd20_0;
struct s_14007a340_3;
struct s_1400554e0_0;
struct s_1406947a0_33;

extern const uint8_t g_14633ba40[];
extern const uint8_t g_14633dff8[];
extern uint8_t g_147c17b18[];
extern uint8_t g_14983bd10[];
extern uint8_t g_149a62e00[];

uint64_t sub_14038da40(struct s_144ffe2e0_0 *a1, struct class_14633de70 *a2);
void sub_14038db30(struct class_14633ba40 *a1, void *a2);
int32_t sub_14038dc00(uint8_t a1);
void sub_14038dc20(uint32_t a1, struct s_14038dc40_1 *a2);
void sub_14038dc40(struct s_14038dc40_0 *a1, struct s_14038dc40_1 *a2);
void sub_14038dc80(struct s_14038dc80_0 *a1, struct s_14038dc80_1 *a2);
int8_t sub_14038dd20(struct s_14038dd20_0 *a1);
void sub_14038dd60(struct s_14038dd60_0 *a1);
void sub_14038de20(struct s_14038de20_0 *a1);

#ifdef __cplusplus
}
#endif
