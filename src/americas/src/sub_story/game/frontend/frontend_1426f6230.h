#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426f62f0_0 s_14000e2a0_40
#define s_1426f62f0_1 s_140003340_34
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_1462bbe60 FD_SLOTS_class_146209880 \
    fn_t vf140;
struct class_1462bbe60_vtbl { FD_SLOTS_class_1462bbe60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462bbe60_vtbl) == 1128, "");
#define FD_FIELDS_class_1462bbe60 FD_FIELDS_class_146209880
struct class_1462bbe60 { union { struct class_1462bbe60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462bbe60 
#ifdef __cplusplus
struct class_1462bbe60 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462bbe60) == 1640, "");

struct class_14622a8a0;
struct class_1462bbe60;
struct s_14000e2a0_40;
struct s_140003340_34;
struct s_1400016d0_33;

extern const uint8_t g_14622a8a0[];
extern const uint8_t g_1462bbe60[];

int32_t sub_1426f62f0(struct s_1426f62f0_0 *a1, struct s_1426f62f0_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
