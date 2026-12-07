#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_1465f6488 FD_SLOTS_class_146209118
struct class_1465f6488_vtbl { FD_SLOTS_class_1465f6488 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6488_vtbl) == 8, "");
#define FD_FIELDS_class_1465f6488 FD_FIELDS_class_146209118 \
    uint8_t _pad_0x198[8]; \
    uint32_t f0x1a0_32; \
    uint8_t _pad_0x1a4[12];
struct class_1465f6488 { union { struct class_1465f6488_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465f6488 
#ifdef __cplusplus
struct class_1465f6488 * ctor(void *a2); struct class_1465f6488 * ctor_2(); struct class_1465f6488 * ctor_3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465f6488) == 432, "");
struct s_1404b2160_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2160_0) == 24, "");
struct s_1404b2160_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b2160_32) == 16, "");

struct class_1465f6488;
struct s_1404b2160_0;

extern const uint8_t g_1465f6488[];

struct class_1465f6488 *sub_1404b2160(struct s_1404b2160_0 *a1);
void sub_1404b21c0(struct class_1465f6488 *a1, void *a2);

#ifdef __cplusplus
}
#endif
