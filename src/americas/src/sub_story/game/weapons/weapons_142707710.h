#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#define s_142707710_32 s_140014c20_0
#define s_144ef3fe0_0 s_1400016d0_33

#define FD_SLOTS_class_1462d5fa0 FD_SLOTS_class_14620d720 \
    fn_t vf140;
struct class_1462d5fa0_vtbl { FD_SLOTS_class_1462d5fa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462d5fa0_vtbl) == 1128, "");
#define FD_SLOTS_class_14624d860 FD_SLOTS_class_1462d5fa0
struct class_14624d860_vtbl { FD_SLOTS_class_14624d860 } __attribute__((packed));
_Static_assert(sizeof(struct class_14624d860_vtbl) == 1128, "");
#define FD_FIELDS_class_1462d5fa0 FD_FIELDS_class_14620d720
struct class_1462d5fa0 { union { struct class_1462d5fa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462d5fa0 
#ifdef __cplusplus
struct class_1462d5fa0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462d5fa0) == 1640, "");
#define FD_FIELDS_class_14624d860 FD_FIELDS_class_1462d5fa0
struct class_14624d860 { union { struct class_14624d860_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14624d860 
#ifdef __cplusplus
int32_t vf7(void *a2, uint32_t a3); struct class_14624d860 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4, uint64_t a5); struct class_14624d860 * deleting_dtor(uint32_t a2); struct class_14624d860 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14624d860) == 1640, "");
struct s_142707710_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[256];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[4];
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142707710_33) == 288, "");
#define s_1427078b0_32 class_146628a10

struct class_14624d860;
struct class_1462d5fa0;
struct s_1400016d0_33;

extern const uint8_t g_14624d860[];
extern const uint8_t g_1462d5fa0[];


#ifdef __cplusplus
}
#endif
