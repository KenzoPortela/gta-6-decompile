#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1412d13f0.h"

#define FD_SLOTS_class_1463cf580 FD_SLOTS_class_1463cf160
struct class_1463cf580_vtbl { FD_SLOTS_class_1463cf580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf580_vtbl) == 88, "");
#define FD_FIELDS_class_1463cf580 FD_FIELDS_class_1463cf160 \
    uint8_t _pad_0x1d[3]; \
    uint8_t f0x20_8; \
    uint8_t _pad_0x21[7];
struct class_1463cf580 { union { struct class_1463cf580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463cf580 
#ifdef __cplusplus
struct class_1463cf580 * ctor(uint64_t a2, uint32_t a3); void vf2(struct s_1400016d0_33 *a2, uint64_t a3, uint64_t a4); void vf7(struct s_140001440_32 *a2, uint64_t a3, uint64_t a4, uint64_t a5);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463cf580) == 40, "");

struct class_1463cf580;
struct class_14659e650;
struct class_146693700;

extern const uint8_t g_1463cf580[];
extern uint64_t g_146d9eb28;

struct class_1463cf580 *class_146693700__vf1(uint64_t a1, uint64_t a2, uint32_t a3);
struct class_14659e650 *class_146693700__vf3(void);

#ifdef __cplusplus
}
#endif
