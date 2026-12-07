#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/camera/camera_1401a1a90.h"
#include "americas/src/sub_story/game/frontend/frontend_141d3d180.h"

#define FD_SLOTS_class_1465b08e0 FD_SLOTS_class_1465b0700
struct class_1465b08e0_vtbl { FD_SLOTS_class_1465b08e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b08e0_vtbl) == 152, "");
#define FD_SLOTS_class_1466481a0 FD_SLOTS_class_146640800
struct class_1466481a0_vtbl { FD_SLOTS_class_1466481a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466481a0_vtbl) == 24, "");
#define FD_FIELDS_class_1465b08e0 FD_FIELDS_class_1465b0700
struct class_1465b08e0 { union { struct class_1465b08e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b08e0 
#ifdef __cplusplus
struct class_1465b08e0 * ctor(struct class_1466481a0 *a2); struct class_1465b08e0 * deleting_dtor(uint32_t a2); uint64_t vf13(); void dtor(); void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b08e0) == 1640, "");
#define FD_FIELDS_class_1466481a0 FD_FIELDS_class_146640800 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x35[3]; \
            uint64_t f0x38_64; \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x35[11]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_1466481a0 { union { struct class_1466481a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466481a0 
#ifdef __cplusplus
struct class_1465b08e0 * vf2(); struct class_1466481a0 * deleting_dtor(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466481a0) == 72, "");

struct class_1465b08e0;
struct class_1466481a0;


#ifdef __cplusplus
}
#endif
