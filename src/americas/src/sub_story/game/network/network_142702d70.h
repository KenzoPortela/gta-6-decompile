#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_142702d70_32 s_1400019e0_34
#define s_142702df0_32 s_140002320_36
#define s_142702df0_33 s_1400019e0_34
#define s_142702ee0_1 s_1418e4a30_0
#define s_142702f00_0 s_14000e2a0_40
#define s_142702f00_32 s_140001440_34

#define FD_SLOTS_class_1462cfe00 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462cfe00_vtbl { FD_SLOTS_class_1462cfe00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462cfe00_vtbl) == 1128, "");
#define FD_SLOTS_class_146242200 FD_SLOTS_class_1462cfe00
struct class_146242200_vtbl { FD_SLOTS_class_146242200 } __attribute__((packed));
_Static_assert(sizeof(struct class_146242200_vtbl) == 1128, "");
#define FD_FIELDS_class_1462cfe00 FD_FIELDS_class_14620d720
struct class_1462cfe00 { union { struct class_1462cfe00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462cfe00 
#ifdef __cplusplus
struct class_1462cfe00 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462cfe00) == 1640, "");
#define FD_FIELDS_class_146242200 FD_FIELDS_class_1462cfe00
struct class_146242200 { union { struct class_146242200_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146242200 
#ifdef __cplusplus
int8_t vf2(struct s_1418e4a30_0 *a2); struct class_146242200 * ctor(void *a2); struct class_146242200 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146242200) == 1640, "");

struct class_146242200;
struct class_1462cfe00;
struct s_1418e4a30_0;
struct s_14000e2a0_40;

extern const uint8_t g_146242200[];
extern const uint8_t g_1462cfe00[];

int32_t sub_142702f00(struct s_142702f00_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
