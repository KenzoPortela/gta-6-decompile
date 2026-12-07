#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/network/network_140301390.h"

#define FD_SLOTS_class_14654ba70 FD_SLOTS_class_14655d9a0
struct class_14654ba70_vtbl { FD_SLOTS_class_14654ba70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14654ba70_vtbl) == 128, "");
#define FD_FIELDS_class_14654ba70 FD_FIELDS_class_14655d9a0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x120[2096]; \
            uint32_t f0x950_32; \
            uint32_t f0x954_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x120[2096]; \
            uint64_t f0x950_64; \
        }; \
    };
struct class_14654ba70 { union { struct class_14654ba70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14654ba70 
#ifdef __cplusplus
struct class_14654ba70 * ctor(); struct class_14654ba70 * deleting_dtor(uint32_t a2); uint64_t vf11(); void dtor(); void vf12();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14654ba70) == 2392, "");

struct class_14654ba70;


#ifdef __cplusplus
}
#endif
