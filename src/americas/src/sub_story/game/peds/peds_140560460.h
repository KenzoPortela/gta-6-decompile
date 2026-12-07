#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14161fc10.h"
#define s_1405606b0_32 s_1400016d0_33
#define s_140560710_32 s_1400016d0_33
#define s_1405607d0_0 s_1400016d0_33
#define s_140560a20_1 s_1400016d0_33
#define s_140560b60_0 s_1400016d0_33
#define s_140561060_1 s_1400016d0_33
#define s_140561390_1 s_1400016d0_33
#define s_140561480_0 s_1400016d0_33
#define s_140560e10_35 s_14002cd70_0
#define s_140560460_33 s_140051d40_34
#define s_1405608c0_1 s_140560460_33
#define s_140561060_2 s_140560460_33
#define s_140560530_32 s_1402137d0_37
#define s_140560530_34 s_140003340_34
#define s_140560530_35 s_1400705e0_33
#define s_140560530_36 s_14001cf20_0
#define s_140560680_32 s_140001440_32
#define s_140560710_33 s_14003d350_38
#define s_1405607d0_33 s_140085180_32
#define s_1405608c0_33 s_1400705e0_33
#define s_140560bb0_34 s_14005b270_35
#define s_140560bb0_35 s_140003c30_33
#define s_140560da0_0 s_14001a900_38
#define s_140560e10_1 s_140001440_32
#define s_140560e10_33 s_140001440_32
#define s_140561060_32 s_14000bb80_34
#define s_140561350_32 s_140001830_35
#define s_140561370_0 s_140007210_32
#define s_140561480_32 s_140007210_32
#define s_140561480_33 s_14003d350_38
#define s_144db7a60_0 s_140214df0_32

#define FD_SLOTS_class_1465c4620 FD_SLOTS_class_1465c8c20 \
    fn_t vf13;
struct class_1465c4620_vtbl { FD_SLOTS_class_1465c4620 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4620_vtbl) == 112, "");
#define FD_SLOTS_class_1465c77e0 FD_SLOTS_class_1465c8c20 \
    fn_t vf13;
struct class_1465c77e0_vtbl { FD_SLOTS_class_1465c77e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c77e0_vtbl) == 112, "");
#define FD_FIELDS_class_1465c4620 FD_FIELDS_class_1465c8c20 \
    union { uint64_t f0x30_64; struct class_1465d2740 *f0x30_p; };
struct class_1465c4620 { union { struct class_1465c4620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4620 
#ifdef __cplusplus
int32_t vf13(); struct class_1465c4620 * ctor(struct class_1465d2740 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4620) == 56, "");
#define FD_FIELDS_class_1465c77e0 FD_FIELDS_class_1465c8c20 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x30[4]; \
            uint64_t f0x34_64; \
        }; \
    };
struct class_1465c77e0 { union { struct class_1465c77e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c77e0 
#ifdef __cplusplus
int32_t vf13(); struct class_1465c77e0 * ctor(struct class_1465c9240 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c77e0) == 60, "");
struct s_140560460_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140560460_32) == 24, "");
struct s_140560530_37 {
    uint8_t _pad_0x0[1416];
    uint64_t f0x588_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140560530_37) == 1424, "");
struct s_1405607d0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint8_t f0x10_8;
            uint8_t _pad_0x11[2183];
            uint64_t f0x898_64;
            uint8_t _pad_0x8a0[72];
            uint64_t f0x8e8_64;
            uint8_t _pad_0x8f0[536];
            uint32_t f0xb08_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405607d0_32) == 2828, "");
struct s_1405608c0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405608c0_32) == 24, "");
struct s_140560bb0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3712];
    uint32_t f0xe90_32;
    uint32_t f0xe94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140560bb0_33) == 3736, "");
struct s_140560e10_32 {
    uint8_t _pad_0x0[8144];
    uint64_t f0x1fd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140560e10_32) == 8152, "");
struct s_140561060_33 {
    uint8_t _pad_0x0[1640];
    uint8_t f0x668_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140561060_33) == 1641, "");
struct s_140561390_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[52];
            uint32_t f0x34_32;
            union { uint32_t f0x38_32; float f0x38_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[52];
            uint64_t f0x34_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140561390_0) == 60, "");
#define s_140560bb0_32 class_1462e6510
#define s_140560530_33 class_1462f7170
#define s_140560bb0_36 class_1463e5de0
#define s_140560e10_34 class_14653e240
#define s_1405608c0_0 class_1465c77e0

struct class_1465c4620;
struct class_1465c77e0;
struct class_1465c7fa0;
struct class_1466508f0;
struct s_1400016d0_33;
struct s_140051d40_34;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14001a900_38;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_140051d40_34;
struct s_140007210_32;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140214df0_32;

extern const uint8_t g_1465d1bd0[];
extern const uint8_t g_1465d1be0[];

int8_t sub_1405604c0(void *a1);
int32_t sub_1405606b0(struct s_144db7a60_0 *a1, uint8_t a2);
int32_t sub_1405607d0(struct s_1405607d0_0 *a1, uint32_t a2);
void sub_1405608c0(struct class_1465c77e0 *a1, struct s_1405608c0_1 *a2, struct s_140561060_1 *a3);
int8_t sub_140560a20(struct s_140560b60_0 *a1, struct s_140560a20_1 *a2, void *a3, uint8_t a4);
int32_t sub_140560b60(struct s_140560b60_0 *a1, void *a2, uint32_t a3);
uint64_t sub_140560d50(uint64_t a1);
int32_t sub_140560da0(struct s_140560da0_0 *a1, struct s_140560e10_1 *a2);
int32_t class_1463c1d50__vf135(uint64_t a1, struct s_140560e10_1 *a2);
int32_t sub_140561060(struct class_1465c77e0 *a1, struct s_140561060_1 *a2, struct s_140561060_2 *a3, void *a4, uint64_t a5, uint32_t a6);
void *sub_140561350(struct s_140561370_0 *a1, void *a2);
uint64_t sub_140561370(struct s_140561370_0 *a1, void *a2);
int8_t sub_140561390(struct class_1465c77e0 *a1, struct s_140561390_1 *a2, float a3);
int32_t sub_140561480(struct s_140561480_0 *a1, void *a2, void *a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
