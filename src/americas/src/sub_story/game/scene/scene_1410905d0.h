#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"

#define FD_SLOTS_class_1465facf0 FD_SLOTS_class_1465fb480
struct class_1465facf0_vtbl { FD_SLOTS_class_1465facf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465facf0_vtbl) == 352, "");
#define FD_FIELDS_class_1465facf0 FD_FIELDS_class_1465fb480
struct class_1465facf0 { union { struct class_1465facf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465facf0 
#ifdef __cplusplus
struct class_1465facf0 * deleting_dtor(uint32_t a2); uint64_t vf2(); uint64_t vf3(); uint64_t vf41(); void dtor(); void vf5(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465facf0) == 21494, "");
#define s_1410905d0_0 class_1465facf0
#define s_1410908b0_0 class_1465facf0

struct class_1465facf0;

extern uint8_t g_149ce2340[];
extern uint8_t g_149ce234c;

uint64_t sub_1410905d0(struct class_1465facf0 *a1);
uint64_t sub_1410908b0(struct class_1465facf0 *a1);

#ifdef __cplusplus
}
#endif
