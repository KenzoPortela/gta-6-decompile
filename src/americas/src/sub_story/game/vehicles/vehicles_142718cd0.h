#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_142718cd0_2 s_141fa4d70_0
#define s_142718cd0_32 s_14001a900_38

#define FD_SLOTS_class_1462b5b20 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462b5b20_vtbl { FD_SLOTS_class_1462b5b20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b5b20_vtbl) == 1128, "");
#define FD_SLOTS_class_1462b56b0 FD_SLOTS_class_1462b5b20
struct class_1462b56b0_vtbl { FD_SLOTS_class_1462b56b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462b56b0_vtbl) == 1128, "");
#define FD_FIELDS_class_1462b5b20 FD_FIELDS_class_14620d720
struct class_1462b5b20 { union { struct class_1462b5b20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b5b20 
#ifdef __cplusplus
struct class_1462b5b20 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b5b20) == 1640, "");
#define FD_FIELDS_class_1462b56b0 FD_FIELDS_class_1462b5b20
struct class_1462b56b0 { union { struct class_1462b56b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462b56b0 
#ifdef __cplusplus
struct class_1462b56b0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462b56b0) == 1640, "");

struct class_1462b56b0;
struct class_1462b5b20;
struct s_141fa4d70_0;

extern const uint8_t g_1462b56b0[];
extern const uint8_t g_1462b5b20[];

void sub_142718cd0(void *a1, uint16_t a2, struct s_142718cd0_2 *a3);

#ifdef __cplusplus
}
#endif
