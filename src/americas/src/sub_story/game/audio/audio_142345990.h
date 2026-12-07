#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_14102d7c0.h"

#define FD_SLOTS_class_1461b4b90 FD_SLOTS_class_1461b4740
struct class_1461b4b90_vtbl { FD_SLOTS_class_1461b4b90 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4b90_vtbl) == 168, "");
#define FD_FIELDS_class_1461b4b90 FD_FIELDS_class_1461b4740 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x88[56]; \
            uint64_t f0xc0_64; \
            uint32_t f0xc8_32; \
            uint32_t f0xcc_32; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint8_t f0xd8_8; \
            uint8_t f0xd9_8; \
            uint8_t f0xda_8; \
            uint8_t f0xdb_8; \
            uint8_t f0xdc_8; \
            uint8_t _pad_0xdd[3]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x88[81]; \
            uint32_t f0xd9_32; \
        }; \
    };
struct class_1461b4b90 { union { struct class_1461b4b90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b4b90 
#ifdef __cplusplus
struct class_1461b4b90 * ctor(); struct class_1461b4b90 * deleting_dtor(uint32_t a2); struct class_1462f38f0 * vf19(struct class_1462f38f0 *a2); void vf14(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b4b90) == 224, "");

struct class_1461b4740;
struct class_1461b4b90;

extern const uint8_t g_1461b4b90[];
extern const uint8_t g_1461b4c38[];
extern const uint8_t g_1461b4c48[];
extern const uint8_t g_1461b4c58[];
extern const uint8_t g_1461b4c68[];
extern const uint8_t g_1461b4c78[];

struct class_1461b4b90 *sub_142345990(void);
void sub_1423459c0(uint64_t a1, struct class_1461b4b90 *a2);
uint64_t sub_1423459d0(uint64_t a1, struct class_1461b4740 *a2);

#ifdef __cplusplus
}
#endif
