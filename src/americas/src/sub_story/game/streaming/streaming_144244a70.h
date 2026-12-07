#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd3e40.h"
#define s_144244bf0_0 s_140007f80_0
#define s_144244bf0_32 s_1407fe150_1
#define s_144245430_33 s_144244bf0_32
#define s_144244d90_32 s_14002cc50_32
#define s_144244de0_32 s_144244d90_33
#define s_144245430_32 s_144244d90_33
#define s_1442455b0_32 s_144244d90_33
#define s_1442455b0_33 s_1404d4da0_42

#define FD_SLOTS_class_1465b9d40 FD_SLOTS_class_1465be9d0
struct class_1465b9d40_vtbl { FD_SLOTS_class_1465b9d40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9d40_vtbl) == 112, "");
#define FD_FIELDS_class_1465b9d40 FD_FIELDS_class_1465be9d0
struct class_1465b9d40 { union { struct class_1465b9d40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b9d40 
#ifdef __cplusplus
struct class_1465b9d40 * ctor(struct class_146646fd0 *a2); struct class_1465b9d40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9d40) == 1640, "");
struct s_144244d90_33 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[112];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[308];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144244d90_33) == 488, "");
struct s_144244de0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144244de0_1) == 36, "");
#define s_144244c50_0 class_1465be9d0
#define s_144244d90_0 class_1465be9d0
#define s_144244de0_0 class_1465be9d0
#define s_144245430_0 class_1465be9d0
#define s_1442455b0_0 class_1465be9d0
#define s_144244a70_32 class_146628a10
#define s_144245770_32 class_146628a10

struct class_1465b9d40;
struct class_1465be9d0;
struct s_144244de0_1;

extern const uint8_t g_1465b9d40[];

void sub_144244bf0(struct class_1465be9d0 *a1);
void sub_144244c50(struct class_1465be9d0 *a1);
void sub_144244d90(struct class_1465be9d0 *a1);
void sub_144244de0(struct class_1465be9d0 *a1, struct s_144244de0_1 *a2);
void sub_1442452e0(void *a1, void *a2);
void sub_144245310(void *a1);
void sub_144245340(void *a1, void *a2);
void sub_144245430(struct class_1465be9d0 *a1);
void sub_1442455b0(struct class_1465be9d0 *a1);

#ifdef __cplusplus
}
#endif
