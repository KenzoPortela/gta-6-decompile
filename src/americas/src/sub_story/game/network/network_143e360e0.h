#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_141a5b890.h"

#define FD_SLOTS_class_14655b9c0 FD_SLOTS_class_146557708
struct class_14655b9c0_vtbl { FD_SLOTS_class_14655b9c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655b9c0_vtbl) == 16, "");
#define FD_FIELDS_class_14655b9c0 FD_FIELDS_class_146557708
struct class_14655b9c0 { union { struct class_14655b9c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655b9c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655b9c0) == 80, "");

struct class_14655b9c0;
struct class_14659e650;

extern uint64_t g_146c36840;
extern uint8_t g_146c5980c[];
extern uint8_t g_146c59814[];
extern uint8_t g_146c5981c[];
extern uint8_t g_146c59820[];
extern uint8_t g_146c59830[];
extern uint8_t g_146c59834[];
extern uint8_t g_146c5983c[];
extern uint8_t g_146c59840[];
extern uint8_t g_146c59848[];
extern uint8_t g_146c59850[];
extern uint8_t g_1498d5560[];

uint64_t sub_143e360e0(uint64_t a1, uint32_t a2);
struct class_14655b9c0 *sub_143e36180(void);
void sub_143e361c0(uint64_t a1, struct class_14655b9c0 *a2);
struct class_14659e650 *class_146557708__vf1(void);
int8_t sub_143e36200(uint64_t a1, uint32_t a2);
uint64_t sub_143e36220(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
