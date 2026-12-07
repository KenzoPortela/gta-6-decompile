#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#define s_1410274d0_0 s_1400016d0_33
#define s_141027510_0 s_1400016d0_33
#define s_141027510_32 s_1400016d0_33

#define FD_SLOTS_class_146272d70 FD_SLOTS_class_1467149b0
struct class_146272d70_vtbl { FD_SLOTS_class_146272d70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146272d70_vtbl) == 1384, "");
#define FD_FIELDS_class_146272d70 FD_FIELDS_class_1467149b0
struct class_146272d70 { union { struct class_146272d70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146272d70 
#ifdef __cplusplus
int32_t vf8(); int32_t vf86(struct s_1400016d0_33 *a2); struct class_146272d70 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); struct class_146272d70 * ctor_2(); struct class_146272d70 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146272d70) == 1640, "");
struct s_141027510_33 {
    uint8_t _pad_0x0[7816];
    uint32_t f0x1e88_32;
    uint8_t f0x1e8c_8;
    uint8_t _pad_0x1e8d[3];
    uint8_t f0x1e90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027510_33) == 7825, "");
#define s_141027510_34 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1410274d0(struct s_1410274d0_0 *a1, uint32_t a2);
void sub_141027510(struct s_141027510_0 *a1);

#ifdef __cplusplus
}
#endif
