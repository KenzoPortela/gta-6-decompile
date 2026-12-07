#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac720.h"

#define FD_SLOTS_class_146720360 FD_SLOTS_class_14671b070
struct class_146720360_vtbl { FD_SLOTS_class_146720360 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720360_vtbl) == 40, "");
#define FD_SLOTS_class_146720890 FD_SLOTS_class_146720360
struct class_146720890_vtbl { FD_SLOTS_class_146720890 } __attribute__((packed));
_Static_assert(sizeof(struct class_146720890_vtbl) == 40, "");
#define FD_FIELDS_class_146720360 FD_FIELDS_class_14671b070 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x38_64; \
            uint16_t f0x40_16; \
            uint16_t f0x42_16; \
            uint8_t _pad_0x44[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x38[8]; \
            uint32_t f0x40_32; \
        }; \
    };
struct class_146720360 { union { struct class_146720360_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720360 
#ifdef __cplusplus
struct class_146720360 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720360) == 72, "");
#define FD_FIELDS_class_146720890 FD_FIELDS_class_146720360 \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64;
struct class_146720890 { union { struct class_146720890_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146720890 
#ifdef __cplusplus
struct class_146720890 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146720890) == 96, "");

struct class_146720890;

extern const uint8_t g_146720890[];

struct class_146720890 *sub_144cacdb0(void);
void sub_144cace00(uint64_t a1, struct class_146720890 *a2);

#ifdef __cplusplus
}
#endif
