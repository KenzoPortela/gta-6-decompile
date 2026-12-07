#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#define s_1416a3ec0_0 s_140003fc0_0

#define FD_SLOTS_class_1463a0470 FD_SLOTS_class_146187b70
struct class_1463a0470_vtbl { FD_SLOTS_class_1463a0470 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a0470_vtbl) == 16, "");
#define FD_FIELDS_class_1463a0470 FD_FIELDS_class_146187b70
struct class_1463a0470 { union { struct class_1463a0470_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a0470 
#ifdef __cplusplus
struct class_1463a0470 * ctor(uint32_t a2, uint128_t a3); struct class_1463a0470 * ctor_2(uint32_t a2, float a3); struct class_1463a0470 * ctor_3(struct class_1463a8170 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a0470) == 4232, "");
struct s_1416a3d50_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a3d50_32) == 20, "");
struct s_1416a3d50_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a3d50_33) == 24, "");

struct class_1463a0470;
struct s_140003fc0_0;

extern const uint8_t g_1463a0470[];

int32_t sub_1416a3d50(void *a1);
int32_t sub_1416a3dd0(struct s_1416a3ec0_0 *a1, uint32_t a2, uint128_t a3);
int32_t sub_1416a3de0(struct s_1416a3ec0_0 *a1, uint32_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
