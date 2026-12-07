#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"

#define FD_SLOTS_class_146728720 FD_SLOTS_class_1467282b0
struct class_146728720_vtbl { FD_SLOTS_class_146728720 } __attribute__((packed));
_Static_assert(sizeof(struct class_146728720_vtbl) == 128, "");
#define FD_SLOTS_class_1467287d0 FD_SLOTS_class_14663e7d0
struct class_1467287d0_vtbl { FD_SLOTS_class_1467287d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467287d0_vtbl) == 224, "");
#define FD_FIELDS_class_146728720 FD_FIELDS_class_1467282b0
struct class_146728720 { union { struct class_146728720_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146728720 
#ifdef __cplusplus
struct class_146728720 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146728720) == 248, "");
#define FD_FIELDS_class_1467287d0 FD_FIELDS_class_14663e7d0
struct class_1467287d0 { union { struct class_1467287d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467287d0 
#ifdef __cplusplus
struct class_1467287d0 * ctor(struct class_146728580 *a2); uint64_t vf26(struct s_141127f20_0 *a2); void vf12(struct s_14041fc70_0 *a2, void *a3, struct s_1401a0620_0 *a4, uint64_t a5, uint8_t a6);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467287d0) == 216, "");
#define s_141a2f3d0_1 class_14663eae8

struct class_146728580;
struct class_146728720;
struct class_1467287d0;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
#define s_141a2f3d0_1 class_14663eae8
struct class_14663eae8;

extern const uint8_t g_146728720[];
extern const uint8_t g_1467287d0[];
extern const uint8_t g_1467288b0[];

void *sub_141a2f3d0(void *a1, struct s_141a2f3d0_1 *a2);

#ifdef __cplusplus
}
#endif
