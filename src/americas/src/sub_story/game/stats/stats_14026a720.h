#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_14026a720_32 s_14025cda0_32

#define FD_SLOTS_class_14655d930 FD_SLOTS_class_146187b70
struct class_14655d930_vtbl { FD_SLOTS_class_14655d930 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655d930_vtbl) == 16, "");
#define FD_FIELDS_class_14655d930 FD_FIELDS_class_146187b70
struct class_14655d930 { union { struct class_14655d930_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655d930 
#ifdef __cplusplus
struct class_14655d930 * ctor(); struct class_14655d930 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_140d00eb0_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655d930) == 4232, "");
#define s_14026a720_0 class_14655d930

#define s_14026a720_0 class_14655d930
struct class_14655d930;

extern uint32_t g_1498f9f28;
extern uint64_t g_1498f9f30;
extern uint8_t g_1498f9f38[];
extern uint16_t g_1498f9f40;
extern uint8_t g_1498f9f47;
extern uint32_t g_1498f9f48;
extern uint8_t g_1498f9f4a[];

int8_t sub_14026a720(struct s_14026a720_0 *a1);

#ifdef __cplusplus
}
#endif
