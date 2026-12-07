#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141a7c350.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#define s_142d1ffc0_34 s_1400016d0_33
#define s_142d1ffc0_36 s_1400016d0_33
#define s_142d1ffc0_32 s_14000e2a0_40
#define s_142d1ffc0_33 s_140051d40_34
#define s_142d1ffc0_35 s_1405cc8e0_0
#define s_142d200e0_32 s_14003d350_38
#define s_142d200e0_33 s_1400019e0_34
#define s_142d200e0_34 s_140001440_34
#define s_142d20410_32 s_140001440_34
#define s_142d20550_32 s_14003d350_38

#define FD_SLOTS_class_146371190 FD_SLOTS_class_1466e5550
struct class_146371190_vtbl { FD_SLOTS_class_146371190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371190_vtbl) == 48, "");
#define FD_SLOTS_class_1463711c0 FD_SLOTS_class_1463711e0
struct class_1463711c0_vtbl { FD_SLOTS_class_1463711c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463711c0_vtbl) == 24, "");
#define FD_FIELDS_class_146371190 FD_FIELDS_class_1466e5550 \
    uint8_t _pad_0xa4[12];
struct class_146371190 { union { struct class_146371190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371190 
#ifdef __cplusplus
struct class_14636b720 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371190) == 176, "");
#define FD_FIELDS_class_1463711c0 FD_FIELDS_class_1463711e0 \
    uint8_t _pad_0x3a4[28]; \
    uint32_t f0x3c0_32; \
    uint8_t _pad_0x3c4[12];
struct class_1463711c0 { union { struct class_1463711c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463711c0 
#ifdef __cplusplus
struct class_14636b720 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463711c0) == 976, "");
struct s_142d1ffc0_1 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1ffc0_1) == 56, "");
struct s_142d1ffc0_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[40];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1ffc0_2) == 84, "");

struct class_14636b720;
struct class_14636f5e0;
struct class_146371190;
struct class_1463711c0;
struct class_14659e650;
struct s_142d1ffc0_1;
struct s_142d1ffc0_2;

extern const uint8_t g_146371190[];
extern const uint8_t g_1463711c0[];
extern uint64_t g_146a143b8;

int8_t class_14636b720__vf1(uint64_t a1, uint32_t a2);
void *sub_142d20540(uint64_t a1, void *a2);
int8_t class_146371190__vf2(uint64_t a1, uint32_t a2);
void *sub_142d205c0(uint64_t a1, void *a2);
struct class_14659e650 *class_146371190__vf5(void);
void *sub_142d205e0(void *a1);

#ifdef __cplusplus
}
#endif
