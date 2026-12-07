#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141cd5480.h"
#define s_14427bb40_0 s_140007f80_0
#define s_14427bb80_0 s_140007f80_0
#define s_14427bc00_0 s_140007f80_0
#define s_14427bc90_0 s_140007f80_0
#define s_14427bd40_0 s_140007f80_0
#define s_14427be20_0 s_140007f80_0
#define s_14427bfb0_0 s_140007f80_0
#define s_14427c020_0 s_140007f80_0
#define s_14427c090_0 s_140007f80_0
#define s_14427c090_32 s_140309be0_32
#define s_14427bb80_32 s_1407fe150_1
#define s_14427bc00_32 s_14427bb80_32
#define s_14427be20_32 s_140001440_32
#define s_14427be20_35 s_140040120_33
#define s_14427be20_36 s_140001830_35
#define s_14427bfb0_32 s_1407fe150_1
#define s_14427c020_32 s_1407fe150_1
#define s_14427c0d0_32 s_1407fe150_1

#define FD_SLOTS_class_1465bb6b0 FD_SLOTS_class_1465c0330
struct class_1465bb6b0_vtbl { FD_SLOTS_class_1465bb6b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb6b0_vtbl) == 112, "");
#define FD_FIELDS_class_1465bb6b0 FD_FIELDS_class_1465c0330
struct class_1465bb6b0 { union { struct class_1465bb6b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bb6b0 
#ifdef __cplusplus
struct class_1465bb6b0 * ctor(struct class_146648140 *a2); struct class_1465bb6b0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bb6b0) == 1640, "");
struct s_14427be20_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14427be20_33) == 7864, "");
struct s_14427be20_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[64];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14427be20_34) == 112, "");
#define s_14427ba00_32 class_146628a10
#define s_14427c340_32 class_146628a10

struct class_1465bb6b0;
struct class_1465c0330;
struct class_146648140;

extern const uint8_t g_1465bb6b0[];

int32_t sub_14427bb40(struct class_1465c0330 *a1);
void sub_14427bb80(struct class_1465c0330 *a1, uint64_t a2, void *a3);
void sub_14427bc00(struct class_1465c0330 *a1);
void *sub_14427bc70(struct class_146648140 *a1, uint32_t a2);
void sub_14427bc90(struct class_1465c0330 *a1);
void sub_14427bd40(struct class_1465c0330 *a1);
void sub_14427be20(struct class_1465c0330 *a1);
void sub_14427bfb0(struct class_1465c0330 *a1, uint64_t a2, void *a3);
void sub_14427c020(struct class_1465c0330 *a1);
void sub_14427c090(struct class_1465c0330 *a1);

#ifdef __cplusplus
}
#endif
