#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_140a32050_34 s_140a31da0_33
#define s_140a31da0_35 s_140001440_32
#define s_140a31da0_36 s_140003c30_33
#define s_140a31da0_37 s_140001440_32
#define s_140a31da0_38 s_140836870_32
#define s_140a31da0_39 s_1401906a0_34
#define s_140a32050_32 s_140001440_32
#define s_140a32050_33 s_14006bc20_32
#define s_140a32050_36 s_140564150_39

#define FD_SLOTS_class_14662b050 FD_SLOTS_class_1461d2110
struct class_14662b050_vtbl { FD_SLOTS_class_14662b050 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662b050_vtbl) == 288, "");
#define FD_FIELDS_class_14662b050 FD_FIELDS_class_1461d2110
struct class_14662b050 { union { struct class_14662b050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662b050 
#ifdef __cplusplus
int8_t vf29(); struct class_14662b050 * ctor(uint64_t a2); struct class_14662b050 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662b050) == 1640, "");
struct s_140a31da0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a31da0_33) == 24, "");
struct s_140a31da0_34 {
    uint8_t _pad_0x0[12];
    uint64_t f0xc_64;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a31da0_34) == 28, "");
struct s_140a32050_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a32050_35) == 92, "");
#define s_140a31da0_32 class_1465fb480
#define s_140a32050_0 class_14662b050

struct class_14662b050;

extern const v256_t g_14617dc00;

void *sub_140a31fe0(uint32_t a1);
int8_t sub_140a32050(struct class_14662b050 *a1);

#ifdef __cplusplus
}
#endif
