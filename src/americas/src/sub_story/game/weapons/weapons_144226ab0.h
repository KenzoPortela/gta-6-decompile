#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14074b9c0.h"
#define s_144226ae0_32 s_140567160_44
#define s_144226c00_0 s_140003fc0_0
#define s_144226c00_32 s_1400b0050_34
#define s_144226c00_33 s_1400095e0_32
#define s_144226c00_34 s_1400df830_33
#define s_144226c00_35 s_140352cc0_34

#define FD_SLOTS_class_1465b7fb0 FD_SLOTS_class_1465bd790
struct class_1465b7fb0_vtbl { FD_SLOTS_class_1465b7fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7fb0_vtbl) == 112, "");
#define FD_FIELDS_class_1465b7fb0 FD_FIELDS_class_1465bd790 \
    uint8_t _pad_0x31[7];
struct class_1465b7fb0 { union { struct class_1465b7fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b7fb0 
#ifdef __cplusplus
struct class_1465b7fb0 * ctor(struct class_146645a90 *a2); struct class_1465b7fb0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b7fb0) == 56, "");

struct class_1465b7fb0;
struct class_1465bd790;
struct s_140003fc0_0;

extern const uint8_t g_1465bd790[];

int8_t sub_144226c00(struct s_144226c00_0 *a1);
uint64_t sub_144226e50(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
