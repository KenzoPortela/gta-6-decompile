#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"

#define FD_SLOTS_class_146731440 FD_SLOTS_class_1467282b0
struct class_146731440_vtbl { FD_SLOTS_class_146731440 } __attribute__((packed));
_Static_assert(sizeof(struct class_146731440_vtbl) == 128, "");
#define FD_SLOTS_class_1467314c0 FD_SLOTS_class_14663e7d0
struct class_1467314c0_vtbl { FD_SLOTS_class_1467314c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467314c0_vtbl) == 224, "");
#define FD_FIELDS_class_146731440 FD_FIELDS_class_1467282b0
struct class_146731440 { union { struct class_146731440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146731440 
#ifdef __cplusplus
struct class_146731440 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146731440) == 248, "");
#define FD_FIELDS_class_1467314c0 FD_FIELDS_class_14663e7d0
struct class_1467314c0 { union { struct class_1467314c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467314c0 
#ifdef __cplusplus
struct class_1467314c0 * ctor(struct class_146728580 *a2); uint64_t vf26(struct class_14663e700 *a2); void * vf27(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467314c0) == 216, "");
#define s_141a458e0_1 class_14663eae8

struct class_146728580;
struct class_146731440;
struct class_1467314c0;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
#define s_141a458e0_1 class_14663eae8
struct class_14663eae8;

extern const uint8_t g_146731440[];
extern const uint8_t g_1467314c0[];
extern const uint8_t g_146731678[];

void *sub_141a458e0(void *a1, struct s_141a458e0_1 *a2);

#ifdef __cplusplus
}
#endif
