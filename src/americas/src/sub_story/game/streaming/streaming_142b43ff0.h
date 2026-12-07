#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_142b43800.h"
#define s_142b44190_0 s_142b440c0_0

#define FD_SLOTS_class_146333800 FD_SLOTS_class_1463337e0
struct class_146333800_vtbl { FD_SLOTS_class_146333800 } __attribute__((packed));
_Static_assert(sizeof(struct class_146333800_vtbl) == 24, "");
#define FD_FIELDS_class_146333800 FD_FIELDS_class_1463337e0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xa9[7]; \
            uint32_t f0xb0_32; \
            uint8_t _pad_0xb4[68]; \
            uint32_t f0xf8_32; \
            uint8_t f0xfc_8; \
            uint8_t _pad_0xfd[3]; \
            uint64_t f0x100_64;  \
            uint32_t f0x108_32; \
            uint8_t _pad_0x10c[36]; \
            uint32_t f0x130_32; \
            uint8_t _pad_0x134[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xa9[97]; \
            uint16_t f0x10a_16; \
        }; \
    };
struct class_146333800 { union { struct class_146333800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146333800 
#ifdef __cplusplus
struct class_146333800 * ctor(); struct class_146333800 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146333800) == 312, "");
struct s_142b440c0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint32_t f0x38_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[7];
            uint32_t f0x7_32;
            uint8_t _pad1_0xb[39];
            uint16_t f0x32_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b440c0_0) == 60, "");

struct class_146333800;
struct class_14659e650;
struct s_142b440c0_0;
struct s_142b440c0_0;

extern const uint8_t g_146333800[];
extern uint64_t g_1469b40f0;
extern uint64_t g_1469b4360;

struct class_146333800 *sub_142b43ff0(void);
void sub_142b44020(uint64_t a1, struct class_146333800 *a2);
struct s_142b440c0_0 *sub_142b440c0(struct s_142b440c0_0 *a1);
struct class_14659e650 *class_146333800__vf2(void);
void sub_142b44190(struct s_142b44190_0 *a1);
struct class_14659e650 *sub_142b441d0(void);
struct s_142b440c0_0 *sub_142b441e0(void);
void sub_142b44210(uint64_t a1, struct s_142b440c0_0 *a2);
void sub_142b44220(uint64_t a1, struct s_142b44190_0 *a2);

#ifdef __cplusplus
}
#endif
