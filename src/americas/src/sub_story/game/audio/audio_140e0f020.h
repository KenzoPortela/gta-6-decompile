#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14129ffd0.h"

#define FD_SLOTS_class_14667da50 FD_SLOTS_class_14667dae0
struct class_14667da50_vtbl { FD_SLOTS_class_14667da50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14667da50_vtbl) == 144, "");
#define FD_FIELDS_class_14667da50 FD_FIELDS_class_14667dae0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x70_64; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint8_t _pad_0x80[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x70[12]; \
            uint64_t f0x7c_64; \
        }; \
    };
struct class_14667da50 { union { struct class_14667da50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14667da50 
#ifdef __cplusplus
int32_t vf15(uint64_t a2, void *a3); struct class_14667da50 * deleting_dtor(uint32_t a2); uint64_t vf7(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14667da50) == 136, "");

struct class_14667da50;

extern const uint8_t g_14667dae0[];


#ifdef __cplusplus
}
#endif
