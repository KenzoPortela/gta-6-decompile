#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14050f7f0.h"
#define s_140088c80_33 s_140072420_39
#define s_140088f30_1 s_140088c80_2

#define FD_SLOTS_class_146675ad0 FD_SLOTS_class_146204a50
struct class_146675ad0_vtbl { FD_SLOTS_class_146675ad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146675ad0_vtbl) == 32, "");
#define FD_SLOTS_class_146677140 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146677140_vtbl { FD_SLOTS_class_146677140 } __attribute__((packed));
_Static_assert(sizeof(struct class_146677140_vtbl) == 40, "");
#define FD_FIELDS_class_146675ad0 FD_FIELDS_class_146204a50
struct class_146675ad0 { union { struct class_146675ad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146675ad0 
#ifdef __cplusplus
struct class_146675ad0 * ctor(uint32_t a2, struct s_1400189b0_35 *a3); struct class_146675ad0 * deleting_dtor(uint32_t a2); struct s_140088c80_1 * vf2(struct s_140088c80_1 *a2, struct s_140088c80_2 *a3, void *a4); struct s_140088c80_1 * vf3(struct s_140088c80_1 *a2, struct s_144789bb0_1 *a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146675ad0) == 408, "");
#define FD_FIELDS_class_146677140 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32;
struct class_146677140 { union { struct class_146677140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146677140 
#ifdef __cplusplus
int8_t sub_140088f30(struct s_140088c80_2 *a2, void *a3); int8_t sub_144789bb0(struct s_144789bb0_1 *a2, void *a3); int8_t sub_144789d70(struct s_140088c80_2 *a2, void *a3); int8_t vf1(struct s_140088c80_2 *a2, void *a3); int8_t vf2(struct s_140088c80_2 *a2, void *a3); int8_t vf3(struct s_144789bb0_1 *a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146677140) == 24, "");
struct s_140088c80_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140088c80_1) == 8, "");
struct s_140088c80_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140088c80_2) == 29, "");
struct s_140088c80_32 {
    uint8_t _pad_0x0[15];
    uint8_t f0xf_8;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140088c80_32) == 48, "");
struct s_140088f00_0 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140088f00_0) == 5, "");
#define s_140088c80_0 class_146675ad0
#define s_140088f30_0 class_146677140

struct class_146675ad0;
struct class_146677140;
struct s_140088c80_1;
struct s_140088c80_2;
struct s_140088f00_0;
struct s_140088c80_2;

void sub_140088c80(struct class_146675ad0 *a1, struct s_140088c80_1 *a2, struct s_140088c80_2 *a3, void *a4);
void *sub_140088ee0(struct s_140088f00_0 *a1);
int8_t sub_140088f00(struct s_140088f00_0 *a1);

#ifdef __cplusplus
}
#endif
