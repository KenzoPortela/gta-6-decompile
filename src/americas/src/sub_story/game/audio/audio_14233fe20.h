#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"

#define FD_SLOTS_class_1461b6090 FD_SLOTS_class_1461b4740
struct class_1461b6090_vtbl { FD_SLOTS_class_1461b6090 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6090_vtbl) == 168, "");
#define FD_FIELDS_class_1461b6090 FD_FIELDS_class_1461b4740 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x88[8]; \
            uint64_t f0x90_64; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint8_t f0xa0_8; \
            uint8_t f0xa1_8; \
            uint8_t _pad_0xa2[2]; \
            uint32_t f0xa4_32; \
            uint8_t f0xa8_8; \
            uint8_t _pad_0xa9[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x88[24]; \
            uint16_t f0xa0_16; \
        }; \
    };
struct class_1461b6090 { union { struct class_1461b6090_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b6090 
#ifdef __cplusplus
struct class_1461b6090 * ctor(); struct class_1461b6090 * deleting_dtor(uint32_t a2); struct class_1462f3930 * vf19(struct class_1462f3930 *a2); void vf14(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6090) == 176, "");

struct class_1461b4740;
struct class_1461b6090;

extern const uint8_t g_1461b6090[];
extern const uint8_t g_1461b6138[];
extern const uint8_t g_1461b6148[];
extern const uint8_t g_1461b6158[];
extern const uint8_t g_1461b6168[];
extern const uint8_t g_1461b6178[];

struct class_1461b6090 *sub_14233fe20(void);
void sub_14233fe50(uint64_t a1, struct class_1461b6090 *a2);
uint64_t sub_14233fe60(uint64_t a1, struct class_1461b4740 *a2);

#ifdef __cplusplus
}
#endif
