#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#define s_141153280_32 s_14000b0e0_35
#define s_141153280_33 s_14000b0e0_35

#define FD_SLOTS_class_146472610 FD_SLOTS_class_146472510
struct class_146472610_vtbl { FD_SLOTS_class_146472610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472610_vtbl) == 56, "");
#define FD_FIELDS_class_146472610 FD_FIELDS_class_146472510 \
    uint8_t _pad_0x2f[49]; \
    uint32_t f0x60_32; \
    uint8_t _pad_0x64[1]; \
    uint8_t f0x65_8; \
    uint8_t _pad_0x66[26];
struct class_146472610 { union { struct class_146472610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472610 
#ifdef __cplusplus
int8_t vf3(); struct class_146472610 * deleting_dtor(uint32_t a2); uint64_t vf4(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472610) == 128, "");
#define s_141153600_0 class_146472610
#define s_141153280_0 class_146472650

struct class_146472610;
#define s_141153280_0 class_146472650
struct class_146472650;

extern uint32_t g_148ef79a0;

void sub_141153280(struct s_141153280_0 *a1);
void sub_141153440(void *a1, uint64_t a2);
uint64_t sub_1411534e0(void *a1, void *a2, void *a3);
uint64_t sub_141153600(struct class_146472610 *a1);

#ifdef __cplusplus
}
#endif
