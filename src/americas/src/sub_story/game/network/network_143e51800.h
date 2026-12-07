#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1413db070.h"

#define FD_SLOTS_class_14655c618 FD_SLOTS_class_14655c5e0
struct class_14655c618_vtbl { FD_SLOTS_class_14655c618 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655c618_vtbl) == 16, "");
#define FD_FIELDS_class_14655c618 FD_FIELDS_class_14655c5e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0xb8_8; \
            uint8_t _pad_0xb9[63]; \
            uint8_t f0xf8_8; \
            uint8_t _pad_0xf9[71]; \
            uint64_t f0x140_64;  \
            uint32_t f0x148_32; \
            uint8_t _pad_0x14c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xb8[146]; \
            uint16_t f0x14a_16; \
        }; \
    };
struct class_14655c618 { union { struct class_14655c618_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655c618 
#ifdef __cplusplus
struct class_14655c618 * ctor(); struct class_14655c618 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655c618) == 336, "");

struct class_14655c618;

extern const uint8_t g_14655c618[];

struct class_14655c618 *sub_143e51800(void);
void sub_143e51830(uint64_t a1, struct class_14655c618 *a2);

#ifdef __cplusplus
}
#endif
