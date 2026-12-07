#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_14668e980 FD_SLOTS_class_14671b360
struct class_14668e980_vtbl { FD_SLOTS_class_14668e980 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668e980_vtbl) == 40, "");
#define FD_FIELDS_class_14668e980 FD_FIELDS_class_14671b360 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x3b[1]; \
            uint8_t f0x3c_8; \
            uint8_t _pad_0x3d[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x3b[1]; \
            uint16_t f0x3c_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x3b[1]; \
            uint32_t f0x3c_32; \
        }; \
    };
struct class_14668e980 { union { struct class_14668e980_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668e980 
#ifdef __cplusplus
struct class_14668e980 * ctor(); struct class_14668e980 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668e980) == 64, "");

struct class_14668e980;


#ifdef __cplusplus
}
#endif
