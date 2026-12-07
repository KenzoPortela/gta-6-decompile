#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"

#define FD_SLOTS_class_146628a10 FD_SLOTS_class_146629a40
struct class_146628a10_vtbl { FD_SLOTS_class_146628a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146628a10_vtbl) == 592, "");
#define FD_FIELDS_class_146628a10 FD_FIELDS_class_146629a40
struct class_146628a10 { union { struct class_146628a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146628a10 
#ifdef __cplusplus
int8_t vf72(); struct class_146628a10 * ctor(); struct s_14000b830_32 * vf69(); uint64_t vf70(int32_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146628a10) == 21494, "");
struct s_140007980_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint16_t f0x20_16;
            uint16_t f0x22_16;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[36];
            uint32_t f0x24_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140007980_0) == 40, "");
#define s_140007980_32 class_146628a10
#define s_140007980_33 class_146628a10

struct s_140007980_0;

extern uint64_t g_1498cc210;
extern uint64_t g_1498cc2d8;

void sub_140007980(struct s_140007980_0 *a1);

#ifdef __cplusplus
}
#endif
