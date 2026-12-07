#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140e78c00.h"
#define s_140e79e40_0 s_140004ce0_1

#define FD_SLOTS_class_14654d488 FD_SLOTS_class_14654d438
struct class_14654d488_vtbl { FD_SLOTS_class_14654d488 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d488_vtbl) == 16, "");
#define FD_FIELDS_class_14654d488 FD_FIELDS_class_14654d438
struct class_14654d488 { union { struct class_14654d488_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654d488 
#ifdef __cplusplus
struct class_14654d488 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654d488) == 160, "");

struct s_140004ce0_1;

extern const uint8_t g_14654d438[];
extern const uint8_t g_14654d488[];
extern uint32_t g_149848254;

uint64_t sub_140e79e40(struct s_140e79e40_0 *a1);

#ifdef __cplusplus
}
#endif
