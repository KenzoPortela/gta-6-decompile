#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#define s_1429e84e0_3 s_1400016d0_33

#define FD_SLOTS_class_146309550 FD_SLOTS_class_146309480
struct class_146309550_vtbl { FD_SLOTS_class_146309550 } __attribute__((packed));
_Static_assert(sizeof(struct class_146309550_vtbl) == 96, "");
#define FD_FIELDS_class_146309550 FD_FIELDS_class_146309480
struct class_146309550 { union { struct class_146309550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146309550 
#ifdef __cplusplus
struct class_146309550 * ctor(uint32_t a2, uint32_t a3, struct s_1400016d0_33 *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint32_t a12); struct class_146309550 * vf3(); uint64_t vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146309550) == 32, "");
#define s_1429e84e0_32 class_14646f650
#define s_1429e85e0_32 class_146628a10
#define s_1429e86c0_32 class_146628a10

struct class_146309550;
struct s_1400016d0_33;

extern const uint8_t g_146309550[];

uint64_t sub_1429e85e0(uint64_t a1, uint32_t a2);
uint64_t sub_1429e86b0(void);

#ifdef __cplusplus
}
#endif
