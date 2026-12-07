#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141c3c670.h"
#define s_1442711e0_0 s_140007f80_0
#define s_1442711e0_33 s_140309be0_32
#define s_1442711e0_32 s_1407fe150_1
#define s_1442713a0_33 s_1442711e0_32
#define s_1442712a0_32 s_1405ff5b0_37
#define s_1442713a0_32 s_1442712a0_33

#define FD_SLOTS_class_1465bb130 FD_SLOTS_class_1465bfd10
struct class_1465bb130_vtbl { FD_SLOTS_class_1465bb130 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb130_vtbl) == 112, "");
#define FD_FIELDS_class_1465bb130 FD_FIELDS_class_1465bfd10
struct class_1465bb130 { union { struct class_1465bb130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bb130 
#ifdef __cplusplus
struct class_1465bb130 * ctor(struct class_146647d80 *a2); struct class_1465bb130 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb130) == 1640, "");
struct s_1442712a0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[436];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442712a0_33) == 488, "");
#define s_144271250_0 class_1465bfd10
#define s_1442712a0_0 class_1465bfd10
#define s_1442713a0_0 class_1465bfd10
#define s_144270fd0_32 class_146628a10
#define s_1442715b0_32 class_146628a10

struct class_1465bb130;
struct class_1465bfd10;

extern const uint8_t g_1465bb130[];

void sub_1442711e0(struct class_1465bfd10 *a1);
void sub_144271250(struct class_1465bfd10 *a1);
void sub_1442712a0(struct class_1465bfd10 *a1);
void sub_1442713a0(struct class_1465bfd10 *a1);

#ifdef __cplusplus
}
#endif
