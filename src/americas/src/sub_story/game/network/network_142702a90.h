#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_142702a90_2 s_1412e0b90_40
#define s_142702a90_32 s_1400019e0_34
#define s_142702b50_32 s_140002320_36
#define s_142702b50_33 s_1400019e0_34
#define s_142702c50_0 s_140d8cb00_34
#define s_142702c50_1 s_1400095e0_35
#define s_142702c50_32 s_140001440_34
#define s_1412e0b90_40 s_140007b80_0

#define FD_SLOTS_class_1462cf990 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462cf990_vtbl { FD_SLOTS_class_1462cf990 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462cf990_vtbl) == 1128, "");
#define FD_FIELDS_class_1462cf990 FD_FIELDS_class_14620d720
struct class_1462cf990 { union { struct class_1462cf990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462cf990 
#ifdef __cplusplus
struct class_1462cf990 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462cf990) == 1640, "");

struct class_146241d90;
struct class_1462cf990;
struct s_140007b80_0;
struct s_140d8cb00_34;
struct s_1400095e0_35;

extern const uint8_t g_146241d90[];
extern const uint8_t g_1462cf990[];

int32_t sub_142702c50(struct s_142702c50_0 *a1, struct s_142702c50_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
