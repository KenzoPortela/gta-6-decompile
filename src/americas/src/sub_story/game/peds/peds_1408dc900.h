#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#define s_1408dc900_33 s_1400016d0_33
#define s_1408dc900_32 s_140297620_32
#define s_1408dc900_34 s_1400b2080_32

#define FD_SLOTS_class_1466e3090 FD_SLOTS_class_1466e3500
struct class_1466e3090_vtbl { FD_SLOTS_class_1466e3090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e3090_vtbl) == 1128, "");
#define FD_FIELDS_class_1466e3090 FD_FIELDS_class_1466e3500
struct class_1466e3090 { union { struct class_1466e3090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e3090 
#ifdef __cplusplus
int32_t vf7(void *a2, uint64_t a3); struct class_1466e3090 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4); struct class_1466e3090 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e3090) == 1640, "");
struct s_1408dc900_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dc900_0) == 24, "");

struct s_1408dc900_0;

void sub_1408dc900(struct s_1408dc900_0 *a1, float a2);

#ifdef __cplusplus
}
#endif
