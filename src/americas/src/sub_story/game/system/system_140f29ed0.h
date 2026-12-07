#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14129c7e0.h"

#define FD_SLOTS_class_1461d8750 FD_SLOTS_class_1461fecd0
struct class_1461d8750_vtbl { FD_SLOTS_class_1461d8750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8750_vtbl) == 72, "");
#define FD_FIELDS_class_1461d8750 FD_FIELDS_class_1461fecd0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1b[5]; \
            uint32_t f0x20_32; \
            uint8_t f0x24_8; \
            uint8_t f0x25_8; \
            uint8_t _pad_0x26[2]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1b[9]; \
            uint16_t f0x24_16; \
        }; \
    };
struct class_1461d8750 { union { struct class_1461d8750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461d8750 
#ifdef __cplusplus
int32_t vf6(); int8_t vf7(); struct class_1461d8750 * ctor(); struct s_14129cab0_16 * vf4(struct s_14129cab0_1 *a2); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461d8750) == 40, "");

struct class_1461d8750;


#ifdef __cplusplus
}
#endif
