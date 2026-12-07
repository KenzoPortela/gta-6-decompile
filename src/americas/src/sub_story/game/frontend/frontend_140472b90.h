#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1410d7ff0.h"

#define FD_SLOTS_class_14668a800 FD_SLOTS_class_14668a620
struct class_14668a800_vtbl { FD_SLOTS_class_14668a800 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668a800_vtbl) == 152, "");
#define FD_FIELDS_class_14668a800 FD_FIELDS_class_14668a620 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x55[59]; \
            uint64_t f0x90_64; \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
            uint8_t f0xa0_8; \
            uint8_t f0xa1_8; \
            uint8_t f0xa2_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x55[63]; \
            uint32_t f0x94_32; \
            uint64_t f0x98_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x55[74]; \
            uint32_t f0x9f_32; \
        }; \
    };
struct class_14668a800 { union { struct class_14668a800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668a800 
#ifdef __cplusplus
int8_t vf10(struct s_140003340_34 *a2); int8_t vf11(); struct class_14668a800 * ctor(struct s_14005bce0_47 *a2, void *a3); struct class_14668a800 * deleting_dtor(uint32_t a2); uint64_t vf8(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668a800) == 163, "");
#define s_140472b90_0 class_14668a800

#define s_140472b90_0 class_14668a800
struct class_14668a800;

void sub_140472b90(struct s_140472b90_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
