#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140af3140_32 s_14016d0c0_32
#define s_140af3ae0_33 s_14016d0c0_32
#define s_140af3140_33 s_14016d2d0_32
#define s_140af3ae0_32 s_14016d2d0_32

struct s_140af3140_2 {
    uint8_t _pad_0x0[840];
    uint64_t f0x348_64;
    uint8_t _pad_0x350[4];
    union { uint32_t f0x354_32; float f0x354_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140af3140_2) == 856, "");
#define s_140af3140_1 class_146696f80
#define s_140af3140_0 class_146721410
#define s_140af39e0_0 class_146721410
#define s_140af3ae0_0 class_146721410

struct class_146721410;
#define s_140af3140_1 class_146696f80
struct class_146696f80;
struct s_140af3140_2;

extern const uint8_t g_146721390[];

void sub_140af3140(struct class_146721410 *a1, struct s_140af3140_1 *a2, struct s_140af3140_2 *a3);
void sub_140af39e0(struct class_146721410 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5);
void sub_140af3ae0(struct class_146721410 *a1, void *a2, void *a3, float a4);

#ifdef __cplusplus
}
#endif
