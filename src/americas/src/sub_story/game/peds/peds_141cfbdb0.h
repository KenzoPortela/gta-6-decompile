#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_146376fc8 FD_SLOTS_class_1466c7160
struct class_146376fc8_vtbl { FD_SLOTS_class_146376fc8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146376fc8_vtbl) == 8, "");
#define FD_FIELDS_class_146376fc8 FD_FIELDS_class_1466c7160
struct class_146376fc8 { union { struct class_146376fc8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146376fc8 
#ifdef __cplusplus
struct class_146376fc8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146376fc8) == 1640, "");
struct s_141cfbdb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[31];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[12];
            uint32_t f0x30_32;
            uint8_t _pad_0x34[6156];
            uint64_t f0x1840_64;
            uint8_t _pad_0x1848[128];
            uint32_t f0x18c8_32;
            uint8_t _pad_0x18cc[4];
            uint32_t f0x18d0_32;
            uint8_t _pad_0x18d4[20];
            uint16_t f0x18e8_16;
            uint8_t _pad_0x18ea[2];
            uint32_t f0x18ec_32;
            uint8_t f0x18f0_8;
            uint8_t _pad_0x18f1[7];
            uint64_t f0x18f8_64;
            uint8_t _pad_0x1900[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[6344];
            uint64_t f0x18c8_64;
            uint8_t _pad1_0x18d0[46];
            uint64_t f0x18fe_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cfbdb0_0) == 6406, "");

struct class_146376fc8;
struct s_141cfbdb0_0;

extern const uint8_t g_146376fc8[];

struct s_141cfbdb0_0 *sub_141cfbdb0(struct s_141cfbdb0_0 *a1);

#ifdef __cplusplus
}
#endif
