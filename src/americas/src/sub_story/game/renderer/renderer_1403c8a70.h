#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_140f05120.h"

#define FD_SLOTS_class_1466a5e70 FD_SLOTS_class_1466a57b0
struct class_1466a5e70_vtbl { FD_SLOTS_class_1466a5e70 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a5e70_vtbl) == 200, "");
#define FD_FIELDS_class_1466a5e70 FD_FIELDS_class_1466a57b0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1fa[6]; \
            uint8_t f0x200_8; \
            uint8_t f0x201_8; \
            uint8_t f0x202_8; \
            uint8_t f0x203_8; \
            uint8_t f0x204_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1fa[6]; \
            uint32_t f0x200_32; \
        }; \
    };
struct class_1466a5e70 { union { struct class_1466a5e70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a5e70 
#ifdef __cplusplus
int32_t vf15(); int8_t vf16(struct s_144994f10_1 *a2); int8_t vf18(); struct class_1466a5e70 * ctor(struct class_146542fb0 *a2, void *a3); uint64_t vf14(); void vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a5e70) == 517, "");

struct class_1466a5e70;


#ifdef __cplusplus
}
#endif
