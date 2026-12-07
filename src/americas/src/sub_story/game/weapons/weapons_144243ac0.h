#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1411c53b0.h"
#define s_144243c40_32 s_1401a8c80_33
#define s_144243cc0_0 s_1411c5460_32

#define FD_SLOTS_class_1465b9b10 FD_SLOTS_class_1465be730
struct class_1465b9b10_vtbl { FD_SLOTS_class_1465b9b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9b10_vtbl) == 112, "");
#define FD_FIELDS_class_1465b9b10 FD_FIELDS_class_1465be730
struct class_1465b9b10 { union { struct class_1465b9b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b9b10 
#ifdef __cplusplus
struct class_1465b9b10 * ctor(struct class_146646e80 *a2); struct class_1465b9b10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9b10) == 1640, "");
#define s_144243c40_1 class_1462e6510
#define s_144243c40_0 class_1465be260
#define s_144243ac0_32 class_146628a10
#define s_144243f20_32 class_146628a10
#define s_144243c10_0 class_146646e80

struct class_1465b9b10;
struct class_1465be730;
struct class_146646e80;
#define s_144243c40_1 class_1462e6510
struct class_1462e6510;
struct s_1411c5460_32;

extern const uint8_t g_1465b9b10[];

int8_t sub_144243c10(struct class_146646e80 *a1, struct s_144243cc0_0 *a2, void *a3);
int32_t sub_144243c40(struct class_1465be730 *a1, struct s_144243c40_1 *a2);
int8_t sub_144243cc0(struct s_144243cc0_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
