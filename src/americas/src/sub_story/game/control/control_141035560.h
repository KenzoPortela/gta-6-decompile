#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#define s_141035780_0 s_14061c3e0_34
#define s_141035810_32 s_140001550_32
#define s_141035810_33 s_140003a10_33
#define s_141035810_34 s_140003fc0_33

#define FD_SLOTS_class_146698a10 FD_SLOTS_class_146695010 \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28;
struct class_146698a10_vtbl { FD_SLOTS_class_146698a10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146698a10_vtbl) == 232, "");
#define FD_FIELDS_class_146698a10 FD_FIELDS_class_146695010 \
    uint8_t _pad_0x70[24]; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[84];
struct class_146698a10 { union { struct class_146698a10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146698a10 
#ifdef __cplusplus
struct class_146698a10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146698a10) == 224, "");
struct s_141035750_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint16_t f0x4_16;
            uint16_t f0x6_16;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141035750_0) == 24, "");

struct class_146698a10;
struct s_141035750_0;
struct s_14061c3e0_34;

extern const uint8_t g_146698a10[];
extern uint64_t g_149fedb58;

uint64_t sub_141035560(void);
uint64_t sub_1410355a0(void);
int16_t sub_141035750(struct s_141035750_0 *a1);
void *sub_141035760(void *a1);
struct s_141035780_0 *sub_141035780(struct s_141035780_0 *a1);

#ifdef __cplusplus
}
#endif
