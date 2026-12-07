#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#define s_14183f8d0_0 s_1400016d0_33
#define s_14183f8d0_1 s_1404e9720_34
#define s_14183f8d0_32 s_140001440_34

#define FD_SLOTS_class_146409210 FD_SLOTS_class_146408de0
struct class_146409210_vtbl { FD_SLOTS_class_146409210 } __attribute__((packed));
_Static_assert(sizeof(struct class_146409210_vtbl) == 1072, "");
#define FD_SLOTS_class_146409660 FD_SLOTS_class_146408de0
struct class_146409660_vtbl { FD_SLOTS_class_146409660 } __attribute__((packed));
_Static_assert(sizeof(struct class_146409660_vtbl) == 1072, "");
#define FD_FIELDS_class_146409210 FD_FIELDS_class_146408de0
struct class_146409210 { union { struct class_146409210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146409210 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); struct class_146409210 * ctor(struct s_1404e9720_34 *a2, struct s_1400016d0_33 *a3); struct class_146409210 * deleting_dtor(uint32_t a2); struct class_146409210 * vf4(); uint64_t vf31(); uint64_t vf32(uint64_t a2, struct s_141187eb0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146409210) == 2936, "");
#define FD_FIELDS_class_146409660 FD_FIELDS_class_146408de0
struct class_146409660 { union { struct class_146409660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146409660 
#ifdef __cplusplus
int32_t vf27(int32_t a2, uint32_t a3); int32_t vf28(); struct class_146409660 * ctor(struct s_1404e9720_34 *a2); struct class_146409660 * deleting_dtor(uint32_t a2); struct class_146409660 * vf4(); uint64_t vf31(); uint64_t vf32(uint32_t a2, struct s_141187eb0_0 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146409660) == 2936, "");
struct s_14183f8d0_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14183f8d0_33) == 2288, "");
#define s_14183f8d0_34 class_146628a10

struct s_1400016d0_33;
struct s_1404e9720_34;

void *sub_14183f8d0(struct s_14183f8d0_0 *a1, struct s_14183f8d0_1 *a2);

#ifdef __cplusplus
}
#endif
