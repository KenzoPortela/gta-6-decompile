#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"

#define FD_SLOTS_class_146730420 FD_SLOTS_class_1467282b0
struct class_146730420_vtbl { FD_SLOTS_class_146730420 } __attribute__((packed));
_Static_assert(sizeof(struct class_146730420_vtbl) == 128, "");
#define FD_SLOTS_class_1467304a0 FD_SLOTS_class_14663e7d0
struct class_1467304a0_vtbl { FD_SLOTS_class_1467304a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467304a0_vtbl) == 224, "");
#define FD_FIELDS_class_146730420 FD_FIELDS_class_1467282b0
struct class_146730420 { union { struct class_146730420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146730420 
#ifdef __cplusplus
struct class_146730420 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146730420) == 248, "");
#define FD_FIELDS_class_1467304a0 FD_FIELDS_class_14663e7d0
struct class_1467304a0 { union { struct class_1467304a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467304a0 
#ifdef __cplusplus
struct class_1467304a0 * ctor(struct class_146728580 *a2); void vf9(uint64_t a2, struct s_14041fc70_0 *a3, void *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467304a0) == 216, "");
#define s_141a36790_1 class_14663eae8

struct class_146728580;
struct class_146730420;
struct class_1467304a0;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
#define s_141a36790_1 class_14663eae8
struct class_14663eae8;

extern const uint8_t g_146730420[];
extern const uint8_t g_1467304a0[];
extern const uint8_t g_146730580[];

void *sub_141a36790(void *a1, struct s_141a36790_1 *a2);

#ifdef __cplusplus
}
#endif
