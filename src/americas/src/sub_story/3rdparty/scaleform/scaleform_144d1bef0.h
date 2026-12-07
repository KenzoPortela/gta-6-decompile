#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"
#define s_144d1bf20_1 s_1400720b0_37

#define FD_SLOTS_class_146749830 FD_SLOTS_class_14663e7d0
struct class_146749830_vtbl { FD_SLOTS_class_146749830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146749830_vtbl) == 224, "");
#define FD_SLOTS_class_146732350 FD_SLOTS_class_1467282b0
struct class_146732350_vtbl { FD_SLOTS_class_146732350 } __attribute__((packed));
_Static_assert(sizeof(struct class_146732350_vtbl) == 128, "");
#define FD_FIELDS_class_146749830 FD_FIELDS_class_14663e7d0
struct class_146749830 { union { struct class_146749830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146749830 } __attribute__((packed));
_Static_assert(sizeof(struct class_146749830) == 216, "");
#define FD_FIELDS_class_146732350 FD_FIELDS_class_1467282b0
struct class_146732350 { union { struct class_146732350_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146732350 
#ifdef __cplusplus
struct class_146732350 * ctor(struct class_14663eae8 *a2, struct s_140df08c0_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146732350) == 248, "");

struct class_1467288e0;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
struct s_1400720b0_37;

extern const uint8_t g_146732a58[];
extern const uint8_t g_146749830[];

void *sub_144d1bf20(void *a1, struct s_144d1bf20_1 *a2);

#ifdef __cplusplus
}
#endif
