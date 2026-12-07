#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"
#define s_144cae7f0_32 s_14004a9e0_33

#define FD_SLOTS_class_14671fa50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671fa50_vtbl { FD_SLOTS_class_14671fa50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671fa50_vtbl) == 40, "");
#define FD_SLOTS_class_1467207e0 FD_SLOTS_class_14671b070
struct class_1467207e0_vtbl { FD_SLOTS_class_1467207e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467207e0_vtbl) == 40, "");
#define FD_FIELDS_class_14671fa50 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[8]; \
    uint64_t f0x50_64; \
    uint8_t _pad_0x58[32]; \
    uint64_t f0x78_64;  \
    uint64_t f0x80_64;  \
    uint64_t f0x88_64;
struct class_14671fa50 { union { struct class_14671fa50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671fa50 
#ifdef __cplusplus
struct class_14671fa50 * ctor(); struct class_14671fa50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671fa50) == 144, "");
#define FD_FIELDS_class_1467207e0 FD_FIELDS_class_14671b070 \
    uint8_t _pad_0x38[144];
struct class_1467207e0 { union { struct class_1467207e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467207e0 
#ifdef __cplusplus
struct class_1467207e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467207e0) == 200, "");

struct class_1467207e0;

extern const uint8_t g_1467207e0[];

struct class_1467207e0 *sub_144cae760(void);
void sub_144cae7b0(uint64_t a1, struct class_1467207e0 *a2);
uint64_t class_14671fa50__vf1(void);

#ifdef __cplusplus
}
#endif
