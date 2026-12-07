#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_14040c660_0 s_1400016d0_33
#define s_14040c660_32 s_140001550_32
#define s_14040c660_33 s_1400019e0_34
#define s_14040c660_38 s_140001440_34
#define s_14040c660_39 s_140003a10_33
#define s_14040c660_40 s_140003fc0_33

#define FD_SLOTS_class_14665a9a0 FD_SLOTS_class_1463fa7c0
struct class_14665a9a0_vtbl { FD_SLOTS_class_14665a9a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14665a9a0_vtbl) == 1056, "");
#define FD_FIELDS_class_14665a9a0 FD_FIELDS_class_1463fa7c0
struct class_14665a9a0 { union { struct class_14665a9a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14665a9a0 
#ifdef __cplusplus
int32_t vf13(); int32_t vf20(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int32_t vf38(uint64_t a2, uint32_t a3); struct class_14665a9a0 * ctor(struct class_14665a9a0 *a2); struct class_14665a9a0 * ctor_2(uint32_t a2, struct s_1400016d0_33 *a3, void *a4); struct class_14665a9a0 * ctor_3(uint32_t a2, struct s_14048a690_39 *a3); struct class_14665a9a0 * ctor_4(); struct class_14665a9a0 * deleting_dtor(uint32_t a2); struct class_14665a9a0 * vf4(); uint64_t vf31(); uint64_t vf87(); void * vf52(); void vf126();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14665a9a0) == 2936, "");
struct s_14040c660_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[20];
    uint8_t f0x78_8;
    uint8_t f0x79_8;
    uint8_t _pad_0x7a[6];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[28];
    uint32_t f0xa0_32;
    uint64_t f0xa4_64;
    uint32_t f0xac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040c660_1) == 176, "");
struct s_14040c660_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040c660_34) == 152, "");
struct s_14040c660_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040c660_35) == 40, "");
struct s_14040c660_36 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040c660_36) == 48, "");
#define s_14040c660_37 class_146628a10

struct class_14665a9a0;
struct s_1400016d0_33;
struct s_14040c660_1;

struct class_14665a9a0 *sub_14040c660(struct s_14040c660_0 *a1, struct s_14040c660_1 *a2);

#ifdef __cplusplus
}
#endif
