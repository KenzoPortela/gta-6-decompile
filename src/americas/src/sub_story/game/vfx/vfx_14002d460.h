#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_140062da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7270.h"
#include "americas/src/sub_story/game/control/control_14074e210.h"
#include "americas/src/sub_story/game/frontend/frontend_140db7710.h"
#define s_144e28fc0_0 s_14003bdc0_0

#define FD_SLOTS_class_14633ce90 FD_SLOTS_class_1466755b0
struct class_14633ce90_vtbl { FD_SLOTS_class_14633ce90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633ce90_vtbl) == 24, "");
#define FD_SLOTS_class_1466768c0 FD_SLOTS_class_146676800
struct class_1466768c0_vtbl { FD_SLOTS_class_1466768c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466768c0_vtbl) == 184, "");
#define FD_SLOTS_class_146677730 FD_SLOTS_class_14668b7a0
struct class_146677730_vtbl { FD_SLOTS_class_146677730 } __attribute__((packed));
_Static_assert(sizeof(struct class_146677730_vtbl) == 192, "");
#define FD_SLOTS_class_146677980 FD_SLOTS_class_14668b860
struct class_146677980_vtbl { FD_SLOTS_class_146677980 } __attribute__((packed));
_Static_assert(sizeof(struct class_146677980_vtbl) == 184, "");
#define FD_FIELDS_class_14633ce90 FD_FIELDS_class_1466755b0
struct class_14633ce90 { union { struct class_14633ce90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633ce90 
#ifdef __cplusplus
uint64_t vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633ce90) == 1816, "");
#define FD_FIELDS_class_1466768c0 FD_FIELDS_class_146676800
struct class_1466768c0 { union { struct class_1466768c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466768c0 
#ifdef __cplusplus
int8_t vf2(); int8_t vf3(struct s_140004550_0 *a2); struct class_1466768c0 * ctor(void *a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466768c0) == 248, "");
#define FD_FIELDS_class_146677730 FD_FIELDS_class_14668b7a0
struct class_146677730 { union { struct class_146677730_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146677730 
#ifdef __cplusplus
float vf20(uint32_t a2); float vf23(float a2); int8_t vf2(struct s_140004550_0 *a2); struct class_146677730 * ctor_2(void *a2); struct class_146677730 * vf0(uint32_t a2); struct s_140087e90_16 * vf5(struct s_14005c400_0 *a2); struct s_1400947e0_0 * vf21(void *a2); void ctor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146677730) == 248, "");
#define FD_FIELDS_class_146677980 FD_FIELDS_class_14668b860
struct class_146677980 { union { struct class_146677980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146677980 
#ifdef __cplusplus
void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146677980) == 248, "");
struct s_14002d460_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002d460_1) == 76, "");
struct s_14002d460_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002d460_32) == 24, "");
struct s_14002d460_34 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[112];
    uint64_t f0x98_64;
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002d460_34) == 168, "");
#define s_14002d460_33 class_146676680
#define s_14002d460_35 class_146676680
#define s_14002d460_0 class_1466768c0

struct class_1466768c0;
struct s_14002d460_1;
struct s_14003bdc0_0;

extern const uint8_t g_146677730[];
extern uint64_t g_149fe5f78;
extern uint8_t g_149fe64f0[];

void sub_14002d460(struct class_1466768c0 *a1, struct s_14002d460_1 *a2, struct s_144e28fc0_0 *a3);

#ifdef __cplusplus
}
#endif
