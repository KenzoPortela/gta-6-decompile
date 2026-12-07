#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#define s_140fb70d0_0 s_140014c20_0

#define FD_SLOTS_class_1466836d0 FD_SLOTS_class_14631ec50
struct class_1466836d0_vtbl { FD_SLOTS_class_1466836d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466836d0_vtbl) == 40, "");
#define FD_FIELDS_class_1466836d0 FD_FIELDS_class_14631ec50 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32;
struct class_1466836d0 { union { struct class_1466836d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466836d0 
#ifdef __cplusplus
int32_t vf3(); struct class_1466836d0 * ctor(); struct class_1466836d0 * deleting_dtor(uint32_t a2); uint64_t vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466836d0) == 44, "");
struct s_140fb7000_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[2];
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[2];
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[2];
    uint16_t f0x2a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fb7000_32) == 44, "");
#define s_140fb7000_0 class_14631d268
#define s_140fb7140_0 class_14631d268
#define s_140fb7210_0 class_14631d268
#define s_140fb6c20_32 class_146628a10
#define s_140fb6fd0_0 class_1466829e8

struct class_14631d268;
struct class_1466829e8;
#define s_140fb6fd0_0 class_1466829e8
struct class_1466829e8;
#define s_140fb7000_0 class_14631d268
struct class_14631d268;
struct s_140014c20_0;
#define s_140fb7140_0 class_14631d268
struct class_14631d268;
#define s_140fb7210_0 class_14631d268
struct class_14631d268;

extern const uint8_t g_14631d268[];
extern const uint8_t g_14631f218[];
extern const uint8_t g_1466829e8[];
extern uint64_t g_147bc8018;

void sub_140fb6fd0(struct s_140fb6fd0_0 *a1);
void sub_140fb7000(struct s_140fb7000_0 *a1);
void sub_140fb70d0(struct s_140fb70d0_0 *a1);
void sub_140fb7140(struct s_140fb7140_0 *a1);
void sub_140fb7210(struct s_140fb7210_0 *a1);

#ifdef __cplusplus
}
#endif
