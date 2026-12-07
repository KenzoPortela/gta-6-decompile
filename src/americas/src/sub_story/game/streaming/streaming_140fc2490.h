#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14322d7f0.h"
#define s_140fc2540_32 s_140001550_32
#define s_140fc2540_33 s_140003a10_33
#define s_140fc2540_34 s_140003fc0_33

#define FD_SLOTS_class_1465b10c0 FD_SLOTS_class_1465b1010
struct class_1465b10c0_vtbl { FD_SLOTS_class_1465b10c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b10c0_vtbl) == 168, "");
#define FD_FIELDS_class_1465b10c0 FD_FIELDS_class_1465b1010
struct class_1465b10c0 { union { struct class_1465b10c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b10c0 
#ifdef __cplusplus
int8_t vf16(); int8_t vf5(); struct class_1465b10c0 * ctor(struct s_140f31930_1 *a2); void vf11(); void vf4(uint8_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b10c0) == 1640, "");
#define s_140fc2540_35 class_1462fd890
#define s_140fc2530_0 class_1465b10c0

struct class_1462fd480;
struct class_1462fd890;
struct class_1465b10c0;

extern const uint8_t g_1462fd480[];

int8_t sub_140fc2530(struct class_1465b10c0 *a1);

#ifdef __cplusplus
}
#endif
