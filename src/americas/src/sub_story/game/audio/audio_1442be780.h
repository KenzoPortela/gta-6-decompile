#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1442be940.h"

#define FD_SLOTS_class_1465ce7f0 FD_SLOTS_class_1465ce7d0
struct class_1465ce7f0_vtbl { FD_SLOTS_class_1465ce7f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce7f0_vtbl) == 24, "");
#define FD_FIELDS_class_1465ce7f0 FD_FIELDS_class_1465ce7d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x24[4]; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x24[4]; \
            uint64_t f0x28_64; \
        }; \
    };
struct class_1465ce7f0 { union { struct class_1465ce7f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce7f0 
#ifdef __cplusplus
struct class_1465ce7f0 * ctor(); void vf2(struct s_140001440_32 *a2, struct s_1402018a0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce7f0) == 48, "");

struct class_1465ce7f0;

void sub_1442be780(uint64_t a1, struct class_1465ce7f0 *a2);

#ifdef __cplusplus
}
#endif
