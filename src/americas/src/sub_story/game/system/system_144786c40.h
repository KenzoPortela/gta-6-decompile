#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#define s_144786c40_0 s_140014c20_0
#define s_144786c40_32 s_1401bc750_32
#define s_144786c40_33 s_140006000_32
#define s_144786c40_34 s_140006c10_32

#define FD_SLOTS_class_146677e40 FD_SLOTS_class_14668b560
struct class_146677e40_vtbl { FD_SLOTS_class_146677e40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146677e40_vtbl) == 184, "");
#define FD_FIELDS_class_146677e40 FD_FIELDS_class_14668b560
struct class_146677e40 { union { struct class_146677e40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146677e40 
#ifdef __cplusplus
struct class_146677e40 * ctor(void *a2); struct class_146677e40 * vf0(uint32_t a2); void ctor_2(); void vf1(); void vf13(); void vf5(struct s_14005c400_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146677e40) == 248, "");
struct s_144786c40_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[120];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144786c40_1) == 144, "");

struct class_146677e40;
struct s_140014c20_0;
struct s_144786c40_1;

extern const uint8_t g_146677e40[];

struct class_146677e40 *sub_144786c40(struct s_144786c40_0 *a1, struct s_144786c40_1 *a2);

#ifdef __cplusplus
}
#endif
