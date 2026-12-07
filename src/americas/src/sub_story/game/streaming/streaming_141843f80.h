#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141442010.h"

#define FD_SLOTS_class_1461963e0 FD_SLOTS_class_146196140
struct class_1461963e0_vtbl { FD_SLOTS_class_1461963e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461963e0_vtbl) == 88, "");
#define FD_SLOTS_class_146196440 FD_SLOTS_class_1461963e0
struct class_146196440_vtbl { FD_SLOTS_class_146196440 } __attribute__((packed));
_Static_assert(sizeof(struct class_146196440_vtbl) == 88, "");
#define FD_FIELDS_class_1461963e0 FD_FIELDS_class_146196140 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x1c[4]; \
            uint32_t f0x20_32; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint16_t f0x30_16; \
            uint16_t f0x32_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x1c[20]; \
            uint32_t f0x30_32; \
        }; \
    };
struct class_1461963e0 { union { struct class_1461963e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461963e0 
#ifdef __cplusplus
struct class_1461963e0 * ctor(); struct class_1461963e0 * ctor_2(struct class_146318780 *a2); uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461963e0) == 52, "");
#define FD_FIELDS_class_146196440 FD_FIELDS_class_1461963e0 \
    uint8_t _pad_0x34[4];
struct class_146196440 { union { struct class_146196440_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146196440 
#ifdef __cplusplus
int32_t vf5(struct s_140108a20_32 *a2); int32_t vf8(uint64_t a2, uint64_t a3, struct s_140007b80_0 *a4); struct class_146196440 * ctor(); struct class_146196440 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146196440) == 56, "");

struct class_1461963e0;
struct class_146196440;

extern const uint8_t g_1461963e0[];
extern const uint8_t g_146196440[];

struct class_146196440 *sub_141843f80(void);

#ifdef __cplusplus
}
#endif
