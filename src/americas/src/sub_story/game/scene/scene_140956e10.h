#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_140956e70_0 s_1400016d0_33

#define FD_SLOTS_class_146497de0 FD_SLOTS_class_146495c20
struct class_146497de0_vtbl { FD_SLOTS_class_146497de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146497de0_vtbl) == 1440, "");
#define FD_FIELDS_class_146497de0 FD_FIELDS_class_146495c20
struct class_146497de0 { union { struct class_146497de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146497de0 
#ifdef __cplusplus
int32_t sub_1436c7a60(void *a2); int32_t vf71(struct s_1401af510_1 *a2, struct s_1411d2f50_2 *a3); int8_t vf169(); int8_t vf170(); struct class_146497de0 * ctor(struct s_1400beae0_2 *a2, struct s_1404e9720_34 *a3); void vf46(); void vf63(struct s_140001440_32 *a2); void vf76();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146497de0) == 172232, "");
#define s_140956e10_0 class_146497de0

struct class_146497de0;
struct s_1400016d0_33;

int8_t sub_140956e10(struct class_146497de0 *a1, void *a2);
int8_t sub_140956e40(uint32_t a1, struct s_140956e70_0 *a2);

#ifdef __cplusplus
}
#endif
