#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_1416f4fc0_32 s_140001440_34
#define s_1416f4fc0_33 s_1406625f0_38
#define s_1416f4fc0_34 s_140574d80_33
#define s_1416f5150_32 s_1401506a0_32

#define FD_SLOTS_class_146538838 FD_SLOTS_class_146187b70
struct class_146538838_vtbl { FD_SLOTS_class_146538838 } __attribute__((packed));
_Static_assert(sizeof(struct class_146538838_vtbl) == 16, "");
#define FD_FIELDS_class_146538838 FD_FIELDS_class_146187b70
struct class_146538838 { union { struct class_146538838_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146538838 
#ifdef __cplusplus
int32_t vf1(uint32_t a2, uint64_t a3, uint64_t a4); struct class_146538838 * ctor(void *a2, struct s_1404a2380_0 *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8); struct class_146538838 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146538838) == 4232, "");
#define s_1416f4fc0_0 class_146538838
#define s_1416f5100_0 class_146538838

struct class_146538838;

extern uint32_t g_14a02df44;

int32_t sub_1416f4fc0(struct class_146538838 *a1);
int8_t sub_1416f5100(struct class_146538838 *a1);
void *sub_1416f5150(uint64_t a1, uint32_t a2);
int8_t sub_1416f51a0(struct class_146538838 *a1);

#ifdef __cplusplus
}
#endif
