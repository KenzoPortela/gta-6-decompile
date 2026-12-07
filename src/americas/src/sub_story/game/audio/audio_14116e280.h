#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#define s_14116e280_0 s_140cf2580_0
#define s_14116e320_0 s_140cf25b0_0
#define s_14116e380_32 s_1400ca9a0_35

#define FD_SLOTS_class_146472590 FD_SLOTS_class_146472510
struct class_146472590_vtbl { FD_SLOTS_class_146472590 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472590_vtbl) == 56, "");
#define FD_FIELDS_class_146472590 FD_FIELDS_class_146472510 \
    uint8_t _pad_0x2f[42]; \
    uint8_t f0x59_8; \
    uint8_t _pad_0x5a[6];
struct class_146472590 { union { struct class_146472590_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472590 
#ifdef __cplusplus
void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472590) == 96, "");

struct class_146472590;
struct s_140cf2580_0;
struct s_140cf25b0_0;

extern const uint8_t g_146472590[];
extern uint16_t g_14ab5cec2;

uint64_t sub_14116e280(struct s_14116e280_0 *a1, void *a2, uint32_t a3);
int32_t sub_14116e2d0(void *a1, uint32_t a2);
int32_t sub_14116e320(struct s_14116e320_0 *a1);
struct class_146472590 *sub_14116e340(uint32_t a1);
struct class_146472590 *sub_14116e380(int32_t a1);

#ifdef __cplusplus
}
#endif
