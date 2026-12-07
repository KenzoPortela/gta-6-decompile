#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14381aeb0.h"
#define s_143822150_34 s_1400016d0_33
#define s_143822150_42 s_14006bfa0_0
#define s_143822150_43 s_14006bfa0_0
#define s_143822150_44 s_14006bfa0_0
#define s_143822150_1 s_142234020_0
#define s_143822150_32 s_140007210_32
#define s_143822150_33 s_140003340_34
#define s_143822150_35 s_140082570_33
#define s_143822150_41 s_140072420_39
#define s_143822840_32 s_140007210_32
#define s_140fe6e70_0 s_1400016d0_33
#define s_142234020_0 s_14205c4b0_42

#define FD_SLOTS_class_146512010 FD_SLOTS_class_146511e90
struct class_146512010_vtbl { FD_SLOTS_class_146512010 } __attribute__((packed));
_Static_assert(sizeof(struct class_146512010_vtbl) == 40, "");
#define FD_FIELDS_class_146512010 FD_FIELDS_class_146511e90
struct class_146512010 { union { struct class_146512010_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146512010 
#ifdef __cplusplus
struct class_146512010 * ctor(uint64_t a2); struct class_146512010 * deleting_dtor(uint32_t a2); void dtor(); void vf4(struct s_14205c4b0_42 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146512010) == 16, "");
struct s_143822150_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[620];
    uint32_t f0x27c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143822150_36) == 640, "");
struct s_143822150_37 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[516];
    uint32_t f0x27c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143822150_37) == 640, "");
struct s_143822150_38 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[84];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143822150_38) == 120, "");
struct s_143822150_39 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[72];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143822150_39) == 100, "");
struct s_143822150_40 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[80];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143822150_40) == 100, "");

struct class_146512010;
struct s_1400016d0_33;
struct s_14205c4b0_42;

extern const uint8_t g_146512010[];
extern uint64_t g_149e2ff20;

int8_t class_146512010__vf0(uint64_t a1, uint32_t a2);
void *class_146512010__vf1(uint64_t a1, void *a2);
void sub_143822800(struct s_140fe6e70_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
