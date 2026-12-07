#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14233b4d0.h"

#define FD_SLOTS_class_1461bce40 FD_SLOTS_class_1461b6a70
struct class_1461bce40_vtbl { FD_SLOTS_class_1461bce40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bce40_vtbl) == 160, "");
#define FD_FIELDS_class_1461bce40 FD_FIELDS_class_1461b6a70 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x88[192]; \
            uint64_t f0x148_64;  \
            uint8_t _pad_0x150[8]; \
            uint64_t f0x158_64; \
            uint8_t _pad_0x160[24]; \
            uint32_t f0x178_32; \
            uint32_t f0x17c_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x88[240]; \
            uint64_t f0x178_64; \
        }; \
    };
struct class_1461bce40 { union { struct class_1461bce40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bce40 
#ifdef __cplusplus
int32_t vf15(); struct class_1461bce40 * ctor(); struct class_1461bce40 * deleting_dtor(uint32_t a2); uint64_t vf10(void *a2); uint64_t vf14(); uint64_t vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bce40) == 384, "");

struct class_1461bce40;

void sub_14234df50(uint64_t a1, struct class_1461bce40 *a2);

#ifdef __cplusplus
}
#endif
