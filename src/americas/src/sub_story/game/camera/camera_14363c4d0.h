#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#define s_14363cf10_32 s_140212fd0_33
#define s_14363cc20_1 s_140558c40_1
#define s_14363cf10_33 s_143637f60_33
#define s_14363cf10_34 s_143639560_34
#define s_14363cf10_35 s_143639560_35
#define s_14363c520_32 s_140003c30_33
#define s_14363c850_32 s_1408e1a40_32
#define s_14363c8d0_1 s_140007b80_0
#define s_14363c8d0_32 s_140051f40_32
#define s_14363c960_1 s_14006be10_32
#define s_14363c960_32 s_140051f40_32
#define s_14363ca20_33 s_140108a20_32
#define s_14363cc20_33 s_1400535c0_34
#define s_14363cc20_34 s_1408e1a40_32
#define s_14363cc20_35 s_140051f40_32
#define s_14363ce50_33 s_14055c090_35
#define s_14363cf10_36 s_1402169a0_33
#define s_1408e1a40_1 s_140558c40_1
#define s_14363b8a0_3 s_140003fc0_0

#define FD_SLOTS_class_146481390 FD_SLOTS_class_14647f600
struct class_146481390_vtbl { FD_SLOTS_class_146481390 } __attribute__((packed));
_Static_assert(sizeof(struct class_146481390_vtbl) == 416, "");
#define FD_SLOTS_class_1464821f0 FD_SLOTS_class_146481390
struct class_1464821f0_vtbl { FD_SLOTS_class_1464821f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464821f0_vtbl) == 416, "");
#define FD_SLOTS_class_146482390 FD_SLOTS_class_1464821f0
struct class_146482390_vtbl { FD_SLOTS_class_146482390 } __attribute__((packed));
_Static_assert(sizeof(struct class_146482390_vtbl) == 416, "");
#define FD_FIELDS_class_146481390 FD_FIELDS_class_14647f600
struct class_146481390 { union { struct class_146481390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146481390 
#ifdef __cplusplus
int8_t vf15(uint64_t a2); struct class_146481390 * ctor(uint64_t a2, struct class_1464842f0 *a3, uint64_t a4, uint64_t a5); uint64_t vf22(struct s_140007b80_0 *a2); uint64_t vf23(struct s_14006be10_32 *a2); void vf4(struct s_140003fc0_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146481390) == 257, "");
#define FD_FIELDS_class_1464821f0 FD_FIELDS_class_146481390
struct class_1464821f0 { union { struct class_1464821f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464821f0 
#ifdef __cplusplus
int8_t vf27(); struct class_1464821f0 * ctor(void *a2, struct class_1464842f0 *a3, uint64_t a4, uint64_t a5); struct class_1464821f0 * vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464821f0) == 257, "");
#define FD_FIELDS_class_146482390 FD_FIELDS_class_1464821f0
struct class_146482390 { union { struct class_146482390_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146482390 
#ifdef __cplusplus
int8_t vf27(); struct class_146482390 * ctor(void *a2, struct class_1464842f0 *a3, uint64_t a4, uint64_t a5); struct class_146482390 * vf3(uint32_t a2); uint64_t vf5(struct s_140558c40_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146482390) == 257, "");
struct s_14363c520_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[168];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14363c520_0) == 184, "");
struct s_14363ca20_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14363ca20_32) == 48, "");
struct s_14363cc20_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14363cc20_32) == 48, "");
struct s_14363ce50_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14363ce50_32) == 48, "");
#define s_14363cf10_0 class_14647fdc0
#define s_14363c520_33 class_146628a10
#define s_14363c520_34 class_146628a10
#define s_14363c750_32 class_146628a10
#define s_14363caf0_32 class_146628a10

struct class_146481390;
struct class_1464821f0;
struct class_146482390;
struct class_1464842f0;
struct s_140558c40_1;
struct s_140003fc0_0;
struct s_14363c520_0;
struct s_140007b80_0;
struct s_14006be10_32;
struct s_140558c40_1;
#define s_14363cf10_0 class_14647fdc0
struct class_14647fdc0;

extern const uint8_t g_146481390[];
extern const uint8_t g_1464821f0[];
extern const uint8_t g_146482390[];

uint64_t sub_14363c520(struct s_14363c520_0 *a1, struct class_1464842f0 *a2, uint64_t a3, void *a4);
int8_t sub_14363cf00(void *a1);
int8_t sub_14363cf10(struct s_14363cf10_0 *a1, struct s_1408e1a40_1 *a2);

#ifdef __cplusplus
}
#endif
