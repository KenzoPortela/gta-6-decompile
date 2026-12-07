#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140e78c00.h"
#define s_141e257c0_2 s_140001830_35

#define FD_SLOTS_class_14654d478 FD_SLOTS_class_14654d438
struct class_14654d478_vtbl { FD_SLOTS_class_14654d478 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654d478_vtbl) == 16, "");
#define FD_FIELDS_class_14654d478 FD_FIELDS_class_14654d438
struct class_14654d478 { union { struct class_14654d478_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654d478 
#ifdef __cplusplus
struct class_14654d478 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654d478) == 160, "");

struct s_140001830_35;

extern const uint8_t g_14654d478[];
extern uint32_t g_1498481e4;

uint64_t sub_141e257c0(uint32_t a1, void *a2, struct s_141e257c0_2 *a3);

#ifdef __cplusplus
}
#endif
