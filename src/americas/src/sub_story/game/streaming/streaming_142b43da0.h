#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43800.h"

#define FD_SLOTS_class_146333840 FD_SLOTS_class_1463337e0
struct class_146333840_vtbl { FD_SLOTS_class_146333840 } __attribute__((packed));
_Static_assert(sizeof(struct class_146333840_vtbl) == 24, "");
#define FD_FIELDS_class_146333840 FD_FIELDS_class_1463337e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xa9[7]; \
            uint64_t f0xb0_64;  \
            uint32_t f0xb8_32; \
            uint8_t _pad_0xbc[4]; \
            uint32_t f0xc0_32; \
            uint8_t _pad_0xc4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa9[17]; \
            uint16_t f0xba_16; \
        }; \
    };
struct class_146333840 { union { struct class_146333840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146333840 
#ifdef __cplusplus
struct class_146333840 * ctor(); struct class_146333840 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146333840) == 200, "");

struct class_146333840;

extern const uint8_t g_146333840[];

struct class_146333840 *sub_142b43da0(void);
void sub_142b43dd0(uint64_t a1, struct class_146333840 *a2);

#ifdef __cplusplus
}
#endif
