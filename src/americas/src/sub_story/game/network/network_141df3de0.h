#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140e78c00.h"

#define FD_SLOTS_class_14654d468 FD_SLOTS_class_14654d438
struct class_14654d468_vtbl { FD_SLOTS_class_14654d468 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d468_vtbl) == 16, "");
#define FD_FIELDS_class_14654d468 FD_FIELDS_class_14654d438
struct class_14654d468 { union { struct class_14654d468_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654d468 
#ifdef __cplusplus
struct class_14654d468 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654d468) == 160, "");

extern const uint8_t g_14654d468[];
extern uint32_t g_14984821c;

void sub_141df3de0(uint32_t a1);

#ifdef __cplusplus
}
#endif
