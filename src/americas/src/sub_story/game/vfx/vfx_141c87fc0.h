#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"
#define s_141c87fc0_0 s_140937e50_1
#define s_141c87fc0_32 s_140b21bb0_32
#define s_141c87fc0_33 s_140b21bb0_33
#define s_141c87fc0_34 s_140b21bb0_34

#define FD_SLOTS_class_146721f70 FD_SLOTS_class_14633c4f0
struct class_146721f70_vtbl { FD_SLOTS_class_146721f70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146721f70_vtbl) == 240, "");
#define FD_FIELDS_class_146721f70 FD_FIELDS_class_14633c4f0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x59[31]; \
            uint64_t f0x78_64;  \
            uint8_t f0x80_8; \
            uint8_t _pad_0x81[3]; \
            uint8_t f0x84_8; \
            uint8_t _pad_0x85[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x59[43]; \
            uint32_t f0x84_32; \
        }; \
    };
struct class_146721f70 { union { struct class_146721f70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146721f70 
#ifdef __cplusplus
int8_t vf28(); struct class_146721f70 * ctor(); struct class_146721f70 * deleting_dtor(uint32_t a2); uint64_t vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146721f70) == 136, "");
#define s_141c87fc0_35 class_146628a10

struct s_140937e50_1;

extern uint64_t g_14abbd498;

void *sub_141c87fc0(struct s_141c87fc0_0 *a1);

#ifdef __cplusplus
}
#endif
