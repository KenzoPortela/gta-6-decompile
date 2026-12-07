#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b0490 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19;
struct class_1461b0490_vtbl { FD_SLOTS_class_1461b0490 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0490_vtbl) == 160, "");
#define FD_FIELDS_class_1461b0490 FD_FIELDS_class_1461a9ca0
struct class_1461b0490 { union { struct class_1461b0490_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0490 
#ifdef __cplusplus
struct class_1461b0490 * ctor(); struct class_1461b0490 * deleting_dtor(uint32_t a2); uint64_t vf15(); void vf14(); void vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0490) == 136, "");

struct class_1461b0490;

extern const uint8_t g_1461b0490[];
extern const uint8_t g_1461b0530[];
extern const uint8_t g_1461b0540[];
extern const uint8_t g_1461b0550[];
extern const uint8_t g_1461b0560[];
extern const uint8_t g_1461b0570[];
extern const uint8_t g_1461b0580[];
extern uint8_t g_14686013c[];

struct class_1461b0490 *sub_1422fb830(void);
void sub_1422fb860(uint64_t a1, struct class_1461b0490 *a2);
uint64_t sub_1422fb870(uint64_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
