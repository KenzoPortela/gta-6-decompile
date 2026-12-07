#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#define s_14100df40_32 s_1400016d0_33
#define s_14100df40_33 s_1400016d0_33
#define s_14100df40_0 s_140091d00_1
#define s_14100df40_34 s_14089fe00_33
#define s_14100df40_35 s_1400778c0_32
#define s_14100e0a0_32 s_14006a130_0
#define s_140872830_2 s_1400016d0_33
#define s_140872830_3 s_1400016d0_33

#define FD_SLOTS_class_14627c040 FD_SLOTS_class_1467149b0
struct class_14627c040_vtbl { FD_SLOTS_class_14627c040 } __attribute__((packed));
_Static_assert(sizeof(struct class_14627c040_vtbl) == 1384, "");
#define FD_FIELDS_class_14627c040 FD_FIELDS_class_1467149b0
struct class_14627c040 { union { struct class_14627c040_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14627c040 
#ifdef __cplusplus
int32_t vf8(); int32_t vf97(struct s_1400016d0_33 *a2); struct class_14627c040 * ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3); struct class_14627c040 * ctor_2(); struct class_14627c040 * vf140();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14627c040) == 1640, "");
struct s_14100e0c0_0 {
    uint8_t _pad_0x0[5528];
    uint32_t f0x1598_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100e0c0_0) == 5532, "");

struct class_14627c040;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140091d00_1;
struct s_14100e0c0_0;

extern const uint8_t g_14627c040[];

void sub_14100df40(struct s_14100df40_0 *a1);
int32_t sub_14100e090(void *a1);
int32_t sub_14100e0a0(uint64_t a1);
int8_t sub_14100e0c0(struct s_14100e0c0_0 *a1);

#ifdef __cplusplus
}
#endif
