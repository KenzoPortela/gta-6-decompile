#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_144c3d890_1 s_14012e780_1
#define s_144c3d890_32 s_142da3150_0
#define s_144c3d890_33 s_14023f840_35
#define s_144c3d890_34 s_140001440_34
#define s_144c3db20_0 s_140196350_32

#define FD_SLOTS_class_146709b90 FD_SLOTS_class_1463cd890
struct class_146709b90_vtbl { FD_SLOTS_class_146709b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146709b90_vtbl) == 392, "");
#define FD_FIELDS_class_146709b90 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[16];
struct class_146709b90 { union { struct class_146709b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146709b90 
#ifdef __cplusplus
struct class_146709b90 * ctor(uint64_t a2); struct class_146709b90 * deleting_dtor(uint32_t a2); uint64_t vf44(); void dtor(); void vf41(struct s_14012e780_1 *a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146709b90) == 200, "");

struct class_146709b90;
struct s_14012e780_1;
struct s_140196350_32;

extern const uint8_t g_146709b90[];

uint64_t sub_144c3d750(uint64_t a1);
struct class_146709b90 *sub_144c3d780(uint64_t a1, void *a2);
int8_t sub_144c3db20(struct s_144c3db20_0 *a1);

#ifdef __cplusplus
}
#endif
