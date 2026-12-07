#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#define s_140ed2ad0_0 s_1400016d0_33
#define s_140ed28d0_32 s_1400b2010_0
#define s_140ed28d0_0 s_14018e5b0_0
#define s_140ed2b00_34 s_1402d3c40_47
#define s_140ed2810_34 s_140006c10_32
#define s_140ed28d0_33 s_140150c30_32
#define s_140ed2ad0_32 s_14003aff0_32
#define s_140ed2b00_33 s_140001440_32
#define s_140ed2b00_37 s_140ed2b00_36
#define s_140ed2b00_38 s_140080cb0_32
#define s_140ed2b00_39 s_140080cb0_32
#define s_140ed2b00_40 s_140001440_32
#define s_140ed2b00_41 s_140003c30_33

#define FD_SLOTS_class_14662aab0 FD_SLOTS_class_1461d2110
struct class_14662aab0_vtbl { FD_SLOTS_class_14662aab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14662aab0_vtbl) == 288, "");
#define FD_FIELDS_class_14662aab0 FD_FIELDS_class_1461d2110
struct class_14662aab0 { union { struct class_14662aab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14662aab0 
#ifdef __cplusplus
int32_t vf1(); int32_t vf1(uint64_t x1); int32_t vf1(uint64_t x1, uint64_t x2); int8_t vf24(); struct class_14662aab0 * ctor(uint64_t a2); struct class_14662aab0 * deleting_dtor(uint32_t a2); uint64_t vf15(int32_t a2); void vf2(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14662aab0) == 1640, "");
struct s_140ed2810_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed2810_33) == 24, "");
struct s_140ed2b00_35 {
    uint8_t _pad_0x0[4531];
    uint8_t f0x11b3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed2b00_35) == 4532, "");
struct s_140ed2b00_36 {
    uint8_t _pad_0x0[544];
    uint32_t f0x220_32;
    uint8_t _pad_0x224[108];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed2b00_36) == 664, "");
#define s_140ed2810_32 class_1465fb480
#define s_140ed2b00_32 class_1465fb480
#define s_140ed2810_0 class_14662aab0
#define s_140ed2b00_0 class_14662aab0

struct class_14662aab0;
struct s_1400016d0_33;

void sub_140ed2810(struct class_14662aab0 *a1);
void sub_140ed28d0(struct class_14662aab0 *a1);
int8_t sub_140ed2ad0(struct s_140ed2ad0_0 *a1, uint32_t a2);
void sub_140ed2b00(struct class_14662aab0 *a1);

#ifdef __cplusplus
}
#endif
