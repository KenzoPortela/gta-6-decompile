#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#define s_14060c420_1 s_1400016d0_33
#define s_14060c420_32 s_140082c10_34
#define s_14060c420_33 s_140001440_34
#define s_14060c420_34 s_140001440_34

#define FD_SLOTS_class_146265ec0 FD_SLOTS_class_1467149b0
struct class_146265ec0_vtbl { FD_SLOTS_class_146265ec0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146265ec0_vtbl) == 1384, "");
#define FD_FIELDS_class_146265ec0 FD_FIELDS_class_1467149b0
struct class_146265ec0 { union { struct class_146265ec0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146265ec0 
#ifdef __cplusplus
int32_t vf117(struct s_1400016d0_33 *a2); int32_t vf55(void *a2); int32_t vf8(); int32_t vf86(struct s_1400016d0_33 *a2); int32_t vf97(struct s_1400016d0_33 *a2); int8_t vf163(struct s_1400189b0_35 *a2); struct class_146265ec0 * ctor(); struct class_146265ec0 * ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint8_t a5); struct class_146265ec0 * vf140(); uint128_t vf120(); uint64_t vf62(); uint64_t vf94(); void * vf58(); void vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146265ec0) == 1640, "");
#define s_14060c420_0 class_146265ec0

#define s_14060c420_0 class_146265ec0
struct class_146265ec0;
struct s_1400016d0_33;

int8_t sub_14060c420(struct s_14060c420_0 *a1, struct s_14060c420_1 *a2);

#ifdef __cplusplus
}
#endif
