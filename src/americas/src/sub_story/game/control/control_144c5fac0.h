#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#define s_144c60100_2 s_1400016d0_33
#define s_144c5fba0_0 s_144c5d400_0
#define s_144c5fca0_32 s_140060340_1
#define s_144c5fe50_2 s_140001440_32
#define s_144c5fe50_32 s_140a10bc0_32
#define s_144c5ff50_32 s_140001440_32
#define s_144c5ff50_33 s_140007210_32
#define s_144c5ff50_34 s_1400df830_33
#define s_144c5ff50_35 s_140003fc0_36
#define s_144c5ff50_36 s_140003fc0_36
#define s_144c600d0_32 s_14005bce0_47
#define s_144c600d0_33 s_14005bce0_47
#define s_144c60100_32 s_140003fc0_36
#define s_144c60100_33 s_140003fc0_36
#define s_144c60100_35 s_140060340_1
#define s_144c60240_1 s_140051d40_34
#define s_144c60240_32 s_140007210_32
#define s_144c602c0_32 s_140003fc0_36
#define s_144c602c0_33 s_140003fc0_36
#define s_1416f8960_1 s_1400580f0_0

#define FD_SLOTS_class_146706bf0 FD_SLOTS_class_1467071a0
struct class_146706bf0_vtbl { FD_SLOTS_class_146706bf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146706bf0_vtbl) == 480, "");
#define FD_FIELDS_class_146706bf0 FD_FIELDS_class_1467071a0 \
    uint64_t f0x9e0_64;  \
    uint64_t f0x9e8_64;  \
    uint64_t f0x9f0_64;  \
    uint64_t f0x9f8_64;  \
    uint8_t f0xa00_8; \
    uint8_t _pad_0xa01[3]; \
    uint32_t f0xa04_32; \
    uint8_t f0xa08_8; \
    uint8_t _pad_0xa09[7];
struct class_146706bf0 { union { struct class_146706bf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146706bf0 
#ifdef __cplusplus
int32_t vf14(); int32_t vf15(struct s_140f1fbb0_1 *a2); int8_t vf36(uint64_t a2, struct s_140001440_32 *a3); int8_t vf49(); struct class_146706bf0 * deleting_dtor(uint32_t a2); uint64_t vf16(); uint64_t vf44(struct s_1421474d0_1 *a2); uint64_t vf58(); void dtor(); void vf3(uint64_t a2, uint8_t a3); void vf40(struct s_1400580f0_0 *a2, uint32_t a3); void vf41(struct class_1463cd830 *a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5(); void vf51(uint64_t a2, struct s_1400016d0_33 *a3); void vf53(struct s_140051d40_34 *a2); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146706bf0) == 2576, "");
struct s_144c60240_33 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[144];
    uint8_t f0xd0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c60240_33) == 209, "");
#define s_144c60100_34 class_146657060
#define s_144c60100_36 class_146657060

struct class_146706bf0;
#define s_140240750_0 class_1463cd830
struct class_1463cd830;
struct s_140f1fbb0_1;
struct s_1400580f0_0;
struct s_1421474d0_1;
struct s_144c5d400_0;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_140051d40_34;

extern const uint8_t g_146706be8[];
extern const uint8_t g_146706bf0[];

struct class_146706bf0 *sub_144c5fac0(uint64_t a1);
struct class_146706bf0 *sub_144c5fb30(uint64_t a1, void *a2);
int32_t sub_144c5fba0(struct s_144c5fba0_0 *a1);
int32_t sub_144c5fbd0(uint32_t a1, uint32_t a2);
void sub_144c5fbe0(struct class_146706bf0 *a1);
void sub_144c60350(struct class_146706bf0 *a1);

#ifdef __cplusplus
}
#endif
