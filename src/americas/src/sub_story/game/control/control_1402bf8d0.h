#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#define s_1402bf8d0_42 s_14025e3c0_34
#define s_1402bf8d0_37 s_1402bc1e0_32
#define s_1402bf8d0_41 s_1402bd670_32
#define s_1402bf8d0_35 s_140014c60_34
#define s_1402bf8d0_39 s_140014c20_0
#define s_1402bf8d0_40 s_140003730_35
#define s_1402bf8d0_43 s_140014c20_0

#define FD_SLOTS_class_14663da30 FD_SLOTS_class_146635100 \
    fn_t vf126;
struct class_14663da30_vtbl { FD_SLOTS_class_14663da30 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663da30_vtbl) == 1016, "");
#define FD_SLOTS_class_14663f010 FD_SLOTS_class_146636050
struct class_14663f010_vtbl { FD_SLOTS_class_14663f010 } __attribute__((packed));
_Static_assert(sizeof(struct class_14663f010_vtbl) == 960, "");
#define FD_FIELDS_class_14663da30 FD_FIELDS_class_146635100 \
    uint64_t f0x110_64;  \
    union { uint64_t f0x118_64; struct class_14663f010 *f0x118_p; }; \
    uint64_t f0x120_64;  \
    uint32_t f0x128_32; \
    uint8_t _pad_0x12c[4]; \
    uint64_t f0x130_64;  \
    uint8_t _pad_0x138[48]; \
    uint64_t f0x168_64;  \
    uint8_t _pad_0x170[8]; \
    uint64_t f0x178_64;
struct class_14663da30 { union { struct class_14663da30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663da30 
#ifdef __cplusplus
int32_t vf61(); struct class_14663da30 * ctor(struct class_146568df0 *a2, struct class_14663e450 *a3, uint32_t a4); struct class_14663da30 * deleting_dtor(uint32_t a2); struct class_14663da30 * vf70(); uint64_t vf109(); uint64_t vf110(); uint64_t vf111(); void * vf84(void *a2); void dtor(); void vf101(struct s_1445b5d80_1 *a2); void vf112(); void vf114(); void vf124(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663da30) == 384, "");
#define FD_FIELDS_class_14663f010 FD_FIELDS_class_146636050 \
    uint64_t f0xd8_64;
struct class_14663f010 { union { struct class_14663f010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14663f010 
#ifdef __cplusplus
struct class_14663f010 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14663f010) == 224, "");
struct s_1402bf8d0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf8d0_32) == 32, "");
struct s_1402bf8d0_33 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf8d0_33) == 104, "");
struct s_1402bf8d0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[112];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[21048];
    uint32_t f0x52d0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf8d0_34) == 21204, "");
struct s_1402bf8d0_44 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t _pad_0x50[26];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
    uint8_t _pad_0x6e[18];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint8_t _pad_0x90[24];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[32];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf8d0_44) == 216, "");
struct s_1402bf8d0_45 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf8d0_45) == 160, "");
struct s_1402bf8d0_46 {
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf8d0_46) == 344, "");
struct s_1402bf8d0_47 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[128];
    uint16_t f0x88_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402bf8d0_47) == 138, "");
#define s_1402bf8d0_38 class_14663d2d0
#define s_1402bf8d0_36 class_14663e450

struct class_14663da30;


#ifdef __cplusplus
}
#endif
