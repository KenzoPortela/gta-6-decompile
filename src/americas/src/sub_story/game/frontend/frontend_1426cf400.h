#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1426f2260.h"
#define s_1426cf400_1 s_140001440_32
#define s_1426cf400_32 s_14002b5a0_0

#define FD_SLOTS_class_1462137f0 FD_SLOTS_class_14621f120
struct class_1462137f0_vtbl { FD_SLOTS_class_1462137f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462137f0_vtbl) == 1152, "");
#define FD_FIELDS_class_1462137f0 FD_FIELDS_class_14621f120
struct class_1462137f0 { union { struct class_1462137f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462137f0 
#ifdef __cplusplus
int32_t vf3(); int32_t vf55(struct s_140001440_32 *a2); int32_t vf86(struct s_140001440_32 *a2); int32_t vf95(struct class_1462e6510 *a2); int8_t vf50(struct s_140001440_32 *a2, struct s_141188200_2 *a3); struct class_1462137f0 * ctor(void *a2, void *a3, void *a4); struct class_1462137f0 * vf140(); uint64_t sub_1426e9ec0(); void vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462137f0) == 1640, "");

struct class_1462137f0;
struct s_140001440_32;

int32_t sub_1426cf400(struct class_1462137f0 *a1, struct s_1426cf400_1 *a2);

#ifdef __cplusplus
}
#endif
