#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1443a6b40.h"

#define FD_SLOTS_class_1465f4fc0 FD_SLOTS_class_1465f45d0
struct class_1465f4fc0_vtbl { FD_SLOTS_class_1465f4fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4fc0_vtbl) == 136, "");
#define FD_FIELDS_class_1465f4fc0 FD_FIELDS_class_1465f45d0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1ff5[3]; \
            uint32_t f0x1ff8_32; \
            uint32_t f0x1ffc_32; \
            uint32_t f0x2000_32; \
            uint32_t f0x2004_32; \
            uint32_t f0x2008_32; \
            uint32_t f0x200c_32; \
            uint32_t f0x2010_32; \
            uint32_t f0x2014_32; \
            uint8_t f0x2018_8; \
            uint8_t f0x2019_8; \
            uint8_t _pad_0x201a[2]; \
            uint32_t f0x201c_32; \
            uint32_t f0x2020_32; \
            uint32_t f0x2024_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1ff5[3]; \
            uint64_t f0x1ff8_64; \
            uint8_t _pad1_0x2000[12]; \
            uint64_t f0x200c_64; \
            uint8_t _pad1_0x2014[4]; \
            uint16_t f0x2018_16; \
            uint8_t _pad1_0x201a[2]; \
            uint64_t f0x201c_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x1ff5[27]; \
            uint64_t f0x2010_64; \
        }; \
    };
struct class_1465f4fc0 { union { struct class_1465f4fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f4fc0 
#ifdef __cplusplus
int32_t vf13(); int32_t vf9(void *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f4fc0) == 8232, "");

struct class_1465f4fc0;

int32_t class_1465f4fc0__vf3(struct class_1465f4fc0 *self);

#ifdef __cplusplus
}
#endif
