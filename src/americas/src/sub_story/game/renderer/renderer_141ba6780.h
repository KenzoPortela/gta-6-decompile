#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_141dcee60.h"
#define s_141ba6780_32 s_14003aff0_32
#define s_141ba6780_33 s_14003afa0_32
#define s_141ba6780_34 s_14003aff0_32
#define s_141ba6780_35 s_14003afa0_32
#define s_141ba6780_36 s_14003aff0_32
#define s_141ba6780_37 s_14003afa0_32
#define s_141ba6b00_1 s_140057970_32
#define s_141ba6b50_32 s_1400095e0_35
#define s_141ba6bd0_0 s_1402bd3b0_33
#define s_141ba6bf0_32 s_140001550_32
#define s_141ba6bf0_33 s_140003a10_33
#define s_141ba6bf0_34 s_140003fc0_33
#define s_141ba6bf0_35 s_140003a10_33
#define s_141ba6bf0_36 s_140003a10_33

#define FD_SLOTS_class_146525f40 FD_SLOTS_class_146321c00
struct class_146525f40_vtbl { FD_SLOTS_class_146525f40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146525f40_vtbl) == 72, "");
#define FD_FIELDS_class_146525f40 FD_FIELDS_class_146321c00 \
    union { uint64_t f0x98_64; struct class_146525f40 *f0x98_p; }; \
    uint8_t _pad_0xa0[24]; \
    uint64_t f0xb8_64;  \
    union { uint64_t f0xc0_64; struct class_146525f40 *f0xc0_p; }; \
    uint8_t _pad_0xc8[24]; \
    uint64_t f0xe0_64;  \
    union { uint64_t f0xe8_64; struct class_146525f40 *f0xe8_p; }; \
    uint8_t _pad_0xf0[8]; \
    uint64_t f0xf8_64;  \
    uint64_t f0x100_64;  \
    uint64_t f0x108_64;  \
    union { uint64_t f0x110_64; struct class_146525f40 *f0x110_p; }; \
    uint8_t _pad_0x118[24]; \
    uint64_t f0x130_64;  \
    uint32_t f0x138_32; \
    uint32_t f0x13c_32; \
    uint64_t f0x140_64;
struct class_146525f40 { union { struct class_146525f40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146525f40 
#ifdef __cplusplus
struct class_146525f40 * ctor(uint64_t a2); struct class_146525f40 * deleting_dtor(uint32_t a2); uint64_t vf5(struct s_1456cf340_1 *a2); uint64_t vf6(struct s_1456cf210_1 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146525f40) == 328, "");

struct class_146321be0;
struct class_146324b70;
struct s_140057970_32;
struct s_1402bd3b0_33;

extern const uint8_t g_146324b70[];
extern const uint8_t g_146622ce0[];
extern uint32_t g_14ab5d218;
extern uint64_t g_14ab5d220;
extern uint8_t g_14ab5d248[];
extern uint8_t g_14ab6c760[];
extern uint64_t g_14ab6c768;
extern uint64_t g_14ab6c770;

void sub_141ba6780(void);
struct s_141ba6bd0_0 *sub_141ba6bd0(struct s_141ba6bd0_0 *a1);
void sub_141ba6bf0(void *a1);

#ifdef __cplusplus
}
#endif
