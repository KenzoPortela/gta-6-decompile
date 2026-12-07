#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_141cf7840.h"

#define FD_SLOTS_class_146689120 FD_SLOTS_class_146688fa0
struct class_146689120_vtbl { FD_SLOTS_class_146689120 } __attribute__((packed));
_Static_assert(sizeof(struct class_146689120_vtbl) == 120, "");
#define FD_FIELDS_class_146689120 FD_FIELDS_class_146688fa0
struct class_146689120 { union { struct class_146689120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146689120 
#ifdef __cplusplus
int32_t vf13(struct s_1400016d0_33 *a2, struct class_1466857a0 *a3, uint32_t a4); void * vf8(void *a2); void vf12(); void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146689120) == 352, "");

struct class_146689120;

extern const uint8_t g_146689120[];

struct class_146689120 *sub_14487d220(uint64_t a1);
struct class_146689120 *sub_14487d260(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
