#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14233b4d0.h"

#define FD_SLOTS_class_1461b5f80 FD_SLOTS_class_1461b6a70
struct class_1461b5f80_vtbl { FD_SLOTS_class_1461b5f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5f80_vtbl) == 160, "");
#define FD_FIELDS_class_1461b5f80 FD_FIELDS_class_1461b6a70
struct class_1461b5f80 { union { struct class_1461b5f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b5f80 
#ifdef __cplusplus
struct class_1461b5f80 * ctor(); struct class_1461b5f80 * deleting_dtor(uint32_t a2); uint64_t vf8(struct class_1463178b0 *a2); void dtor(); void vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5f80) == 136, "");

struct class_1461b5f80;

extern const uint8_t g_1461b5f80[];
extern const uint8_t g_1461b6020[];
extern const uint8_t g_1461b6030[];
extern const uint8_t g_1461b6040[];
extern const uint8_t g_1461b6050[];
extern const uint8_t g_1461b6060[];
extern uint8_t g_14686a7d0[];
extern uint8_t g_14686a7d4[];

uint64_t sub_142340ea0(uint64_t a1, uint32_t a2);
struct class_1461b5f80 *sub_142340ec0(void);
void sub_142340ef0(uint64_t a1, struct class_1461b5f80 *a2);
uint64_t sub_142340f00(uint64_t a1, uint32_t a2);
uint64_t sub_142340f80(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
