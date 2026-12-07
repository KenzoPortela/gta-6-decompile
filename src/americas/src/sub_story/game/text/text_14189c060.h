#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#define s_14189c220_0 s_1400016d0_33
#define s_14189c060_32 s_140001440_32
#define s_14189c220_33 s_14099c4f0_0
#define s_14189c220_34 s_14019a7d0_32
#define s_14189c380_33 s_1400682f0_33
#define s_14189c5f0_32 s_1400019e0_34

#define FD_SLOTS_class_14641c580 FD_SLOTS_class_14641c470
struct class_14641c580_vtbl { FD_SLOTS_class_14641c580 } __attribute__((packed));
_Static_assert(sizeof(struct class_14641c580_vtbl) == 72, "");
#define FD_FIELDS_class_14641c580 FD_FIELDS_class_14641c470 \
    uint8_t _pad_0x2c[4]; \
    uint32_t f0x30_32;
struct class_14641c580 { union { struct class_14641c580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14641c580 
#ifdef __cplusplus
struct class_14641c580 * ctor(struct class_146372020 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14641c580) == 52, "");
struct s_14189c220_32 {
    uint8_t _pad_0x0[448];
    union { uint32_t f0x1c0_32; float f0x1c0_f32; };
    union { uint32_t f0x1c4_32; float f0x1c4_f32; };
    uint8_t _pad_0x1c8[29];
    uint8_t f0x1e5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14189c220_32) == 486, "");
#define s_14189c380_32 class_1462e6510
#define s_14189c1a0_0 class_1463ca1c0
#define s_14189c1e0_0 class_1463ca1c0
#define s_14189c310_0 class_1463ca1c0
#define s_14189c380_0 class_1463ca1c0
#define s_14189c460_32 class_146628a10

struct class_146372020;
struct class_14641c458;
struct class_14641c580;
struct class_1465379f0;
struct s_1400016d0_33;

extern const uint8_t g_14641c580[];

void sub_14189c1a0(struct class_1465379f0 *a1);
void sub_14189c1d0(uint32_t a1);
void sub_14189c1e0(struct class_1465379f0 *a1);
int8_t sub_14189c220(struct s_14189c220_0 *a1);
void sub_14189c310(struct class_1465379f0 *a1);
void sub_14189c380(struct class_1465379f0 *a1);

#ifdef __cplusplus
}
#endif
