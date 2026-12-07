#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/animation/animation_140d04b00.h"

#define FD_SLOTS_class_14672fc00 FD_SLOTS_class_1467282b0
struct class_14672fc00_vtbl { FD_SLOTS_class_14672fc00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14672fc00_vtbl) == 128, "");
#define FD_SLOTS_class_14672fc80 FD_SLOTS_class_14663e7d0
struct class_14672fc80_vtbl { FD_SLOTS_class_14672fc80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14672fc80_vtbl) == 224, "");
#define FD_FIELDS_class_14672fc00 FD_FIELDS_class_1467282b0
struct class_14672fc00 { union { struct class_14672fc00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14672fc00 
#ifdef __cplusplus
struct class_14672fc00 * ctor(struct class_14663eae8 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14672fc00) == 248, "");
#define FD_FIELDS_class_14672fc80 FD_FIELDS_class_14663e7d0
struct class_14672fc80 { union { struct class_14672fc80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14672fc80 
#ifdef __cplusplus
struct class_14672fc80 * ctor(struct class_146728580 *a2); void vf9(uint64_t a2, struct s_14041fc70_0 *a3, void *a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14672fc80) == 216, "");
#define s_141a364f0_1 class_14663eae8

struct class_146728580;
struct class_14672fc00;
struct class_14672fc80;
#define s_140df03f0_1 class_14663eae8
struct class_14663eae8;
#define s_140df08c0_1 class_14663eae8
struct class_14663eae8;
#define s_141a364f0_1 class_14663eae8
struct class_14663eae8;

extern const uint8_t g_14672fc00[];
extern const uint8_t g_14672fc80[];
extern const uint8_t g_14672fd60[];

void *sub_141a364f0(void *a1, struct s_141a364f0_1 *a2);

#ifdef __cplusplus
}
#endif
