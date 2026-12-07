#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_141706560.h"
#define s_1408af830_32 s_140001550_32
#define s_1408af830_33 s_140003a10_33
#define s_1408af830_34 s_140003fc0_33
#define s_144ffe2e0_0 s_1406947a0_33

#define FD_SLOTS_class_14633dde0 FD_SLOTS_class_14633bf90
struct class_14633dde0_vtbl { FD_SLOTS_class_14633dde0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633dde0_vtbl) == 48, "");
#define FD_FIELDS_class_14633dde0 FD_FIELDS_class_14633bf90 \
    uint8_t _pad_0xc[4];
struct class_14633dde0 { union { struct class_14633dde0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633dde0 
#ifdef __cplusplus
struct class_14633dde0 * vf3(); uint64_t vf4(struct s_1406947a0_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633dde0) == 16, "");

struct class_14633bd60;
struct class_14633dde0;
struct s_1406947a0_33;

extern const uint8_t g_14633bd60[];
extern const uint8_t g_1465605f0[];
extern const uint8_t g_146560640[];
extern uint8_t g_1498fa5f0[];

uint64_t sub_1408af7c0(struct s_144ffe2e0_0 *a1, struct class_14633dde0 *a2);

#ifdef __cplusplus
}
#endif
