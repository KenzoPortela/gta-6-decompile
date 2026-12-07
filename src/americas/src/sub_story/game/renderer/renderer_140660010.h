#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd6840.h"
#define s_140660010_32 s_140001550_32
#define s_140660010_33 s_140003a10_33
#define s_140660010_34 s_14065fef0_34

#define FD_SLOTS_class_14655f050 FD_SLOTS_class_14655f048
struct class_14655f050_vtbl { FD_SLOTS_class_14655f050 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655f050_vtbl) == 8, "");
#define FD_FIELDS_class_14655f050 FD_FIELDS_class_14655f048 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1011[7]; \
            uint32_t f0x1018_32; \
            uint32_t f0x101c_32; \
            uint32_t f0x1020_32; \
            uint8_t _pad_0x1024[4]; \
            uint64_t f0x1028_64;  \
            uint64_t f0x1030_64;  \
            uint8_t _pad_0x1038[4096]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1011[11]; \
            uint64_t f0x101c_64; \
        }; \
    };
struct class_14655f050 { union { struct class_14655f050_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655f050 
#ifdef __cplusplus
struct class_14655f050 * ctor(); struct class_14655f050 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655f050) == 8248, "");

uint64_t sub_140660010(void *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
