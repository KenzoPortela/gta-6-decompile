#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"

#define FD_SLOTS_class_1466d8e00 FD_SLOTS_class_1463fa7c0
struct class_1466d8e00_vtbl { FD_SLOTS_class_1466d8e00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d8e00_vtbl) == 1056, "");
#define FD_FIELDS_class_1466d8e00 FD_FIELDS_class_1463fa7c0
struct class_1466d8e00 {
    union {
        struct __attribute__((packed)) { union { struct class_1466d8e00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d8e00 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf21(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int8_t vf32(uint64_t a2, struct s_144b42550_2 *a3); struct class_1466d8e00 * ctor(struct s_144b40130_1 *a2); struct class_1466d8e00 * deleting_dtor(uint32_t a2); struct class_1466d8e00 * vf4(); struct s_140f1af60_33 * vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d8e00) == 2936, "");
struct s_144a9a410_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint32_t f0x60_32;
    uint64_t f0x64_64;
    uint8_t f0x6c_8;
    uint32_t f0x6d_32;
    uint32_t f0x71_32;
    uint8_t f0x75_8;
    uint8_t _pad_0x76[2];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a9a410_0) == 128, "");
struct s_144a9a4e0_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[32];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a9a4e0_1) == 128, "");
#define s_144a9a4e0_32 class_146628a10

struct s_144a9a410_0;
struct s_144a9a4e0_1;

void sub_144a9a220(void *a1, void *a2);
struct s_144a9a410_0 *sub_144a9a410(struct s_144a9a410_0 *a1);
void sub_144a9a4e0(void *a1, struct s_144a9a4e0_1 *a2);

#ifdef __cplusplus
}
#endif
