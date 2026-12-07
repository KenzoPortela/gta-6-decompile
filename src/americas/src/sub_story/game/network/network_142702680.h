#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_142702680_2 s_140007b80_0
#define s_142702680_32 s_1400019e0_34
#define s_142702720_32 s_140002320_36
#define s_142702720_33 s_1400019e0_34
#define s_142702810_0 s_1400ff240_0
#define s_142702810_32 s_140001440_34

#define FD_SLOTS_class_1462cec40 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462cec40_vtbl { FD_SLOTS_class_1462cec40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462cec40_vtbl) == 1128, "");
#define FD_FIELDS_class_1462cec40 FD_FIELDS_class_14620d720
struct class_1462cec40 { union { struct class_1462cec40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462cec40 
#ifdef __cplusplus
struct class_1462cec40 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462cec40) == 1640, "");

struct class_146241040;
struct class_1462cec40;
struct s_140007b80_0;
struct s_1400ff240_0;

extern const uint8_t g_146241040[];
extern const uint8_t g_1462cec40[];

int32_t sub_142702810(struct s_142702810_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
