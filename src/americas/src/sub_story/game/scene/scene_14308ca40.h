#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#define s_14308ca40_0 s_1400016d0_33
#define s_14308ca40_33 s_140001440_32
#define s_14308ca40_34 s_140aa81a0_35
#define s_14308ca40_35 s_140aa81a0_35
#define s_14308cdb0_32 s_1400019e0_34
#define s_14308d240_33 s_140002320_36

#define FD_SLOTS_class_1463c0920 FD_SLOTS_class_1463fa7c0
struct class_1463c0920_vtbl { FD_SLOTS_class_1463c0920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463c0920_vtbl) == 1056, "");
#define FD_FIELDS_class_1463c0920 FD_FIELDS_class_1463fa7c0
struct class_1463c0920 { union { struct class_1463c0920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463c0920 
#ifdef __cplusplus
int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf29(); int32_t vf83(struct class_1463ca1c0 *a2); int8_t vf81(uint64_t a2); struct class_1463c0920 * ctor(void *a2, uint8_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7); struct class_1463c0920 * deleting_dtor(uint32_t a2); struct class_1463c0920 * vf4(); void vf31();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463c0920) == 2936, "");
struct s_14308ca40_32 {
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
    uint8_t _pad_0x554[1332];
    uint8_t f0xa88_8;
    uint8_t _pad_0xa89[3];
    uint64_t f0xa8c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14308ca40_32) == 2708, "");
#define s_14308ca40_36 class_146628a10
#define s_14308ca40_37 class_146628a10
#define s_14308d130_32 class_146628a10
#define s_14308d240_32 class_146628a10

struct class_1463c0920;
struct s_1400016d0_33;

extern const uint8_t g_1463c0920[];

int32_t sub_14308ca40(struct s_14308ca40_0 *a1);

#ifdef __cplusplus
}
#endif
