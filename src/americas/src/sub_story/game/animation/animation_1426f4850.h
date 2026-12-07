#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_1426f4850_32 s_1400019e0_34
#define s_1426f4980_0 s_140003340_34
#define s_1426f4980_1 s_140003340_34
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_1462b8040 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462b8040_vtbl { FD_SLOTS_class_1462b8040 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b8040_vtbl) == 1128, "");
#define FD_SLOTS_class_1462261a0 FD_SLOTS_class_1462b8040
struct class_1462261a0_vtbl { FD_SLOTS_class_1462261a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462261a0_vtbl) == 1128, "");
#define FD_FIELDS_class_1462b8040 FD_FIELDS_class_14620d720
struct class_1462b8040 { union { struct class_1462b8040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b8040 
#ifdef __cplusplus
struct class_1462b8040 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b8040) == 1640, "");
#define FD_FIELDS_class_1462261a0 FD_FIELDS_class_1462b8040
struct class_1462261a0 { union { struct class_1462261a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462261a0 
#ifdef __cplusplus
struct class_1462261a0 * ctor(uint64_t a2, struct s_1400016d0_33 *a3, void *a4, uint32_t a5); struct class_1462261a0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462261a0) == 1640, "");

struct class_1462261a0;
struct class_1462b8040;
struct s_140003340_34;
struct s_140003340_34;
struct s_1400016d0_33;

extern const uint8_t g_1462261a0[];
extern const uint8_t g_1462b8040[];

int8_t sub_1426f4980(struct s_1426f4980_0 *a1, struct s_1426f4980_1 *a2);
int32_t sub_1426f49b0(void *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
