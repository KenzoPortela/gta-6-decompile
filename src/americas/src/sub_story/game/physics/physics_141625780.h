#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_1416ace30.h"

#define FD_SLOTS_class_14655be00 FD_SLOTS_class_14655c9a0
struct class_14655be00_vtbl { FD_SLOTS_class_14655be00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655be00_vtbl) == 32, "");
#define FD_FIELDS_class_14655be00 FD_FIELDS_class_14655c9a0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x170_64; \
            uint32_t f0x178_32; \
            uint8_t _pad_0x17c[4]; \
            uint64_t f0x180_64; \
            uint32_t f0x188_32; \
            uint8_t _pad_0x18c[4]; \
            uint64_t f0x190_64; \
            uint32_t f0x198_32; \
            uint8_t _pad_0x19c[4]; \
            uint64_t f0x1a0_64; \
            uint32_t f0x1a8_32; \
            uint8_t _pad_0x1ac[4]; \
            uint64_t f0x1b0_64; \
            uint32_t f0x1b8_32; \
            uint8_t _pad_0x1bc[4]; \
            uint64_t f0x1c0_64; \
            uint32_t f0x1c8_32; \
            uint8_t _pad_0x1cc[4]; \
            uint64_t f0x1d0_64; \
            uint32_t f0x1d8_32; \
            uint8_t _pad_0x1dc[4]; \
            uint64_t f0x1e0_64; \
            uint32_t f0x1e8_32; \
            uint8_t _pad_0x1ec[4]; \
            uint64_t f0x1f0_64; \
            uint32_t f0x1f8_32; \
            uint8_t _pad_0x1fc[4]; \
            uint64_t f0x200_64; \
            uint32_t f0x208_32; \
            uint8_t _pad_0x20c[4]; \
            uint64_t f0x210_64; \
            uint32_t f0x218_32; \
            uint8_t _pad_0x21c[4]; \
            uint64_t f0x220_64; \
            uint32_t f0x228_32; \
            uint8_t _pad_0x22c[4]; \
            uint64_t f0x230_64; \
            uint32_t f0x238_32; \
            uint8_t _pad_0x23c[4]; \
            uint64_t f0x240_64; \
            uint32_t f0x248_32; \
            uint8_t _pad_0x24c[4]; \
            uint64_t f0x250_64; \
            uint32_t f0x258_32; \
            uint8_t _pad_0x25c[4]; \
            uint64_t f0x260_64; \
            uint32_t f0x268_32; \
            uint8_t _pad_0x26c[4]; \
            uint64_t f0x270_64; \
            uint32_t f0x278_32; \
            uint8_t _pad_0x27c[4]; \
            uint64_t f0x280_64; \
            uint32_t f0x288_32; \
            uint8_t _pad_0x28c[404]; \
            uint32_t f0x420_32; \
            uint32_t f0x424_32; \
            uint64_t f0x428_64; \
            uint32_t f0x430_32; \
            uint32_t f0x434_32; \
            uint64_t f0x438_64; \
            uint64_t f0x440_64; \
            uint8_t _pad_0x448[2]; \
            uint16_t f0x44a_16; \
            uint8_t _pad_0x44c[4]; \
            uint64_t f0x450_64; \
            uint32_t f0x458_32; \
            uint8_t _pad_0x45c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x170[10]; \
            uint16_t f0x17a_16; \
            uint8_t _pad1_0x17c[14]; \
            uint16_t f0x18a_16; \
            uint8_t _pad1_0x18c[14]; \
            uint16_t f0x19a_16; \
            uint8_t _pad1_0x19c[14]; \
            uint16_t f0x1aa_16; \
            uint8_t _pad1_0x1ac[14]; \
            uint16_t f0x1ba_16; \
            uint8_t _pad1_0x1bc[14]; \
            uint16_t f0x1ca_16; \
            uint8_t _pad1_0x1cc[14]; \
            uint16_t f0x1da_16; \
            uint8_t _pad1_0x1dc[14]; \
            uint16_t f0x1ea_16; \
            uint8_t _pad1_0x1ec[622]; \
            uint16_t f0x45a_16; \
        }; \
    };
struct class_14655be00 { union { struct class_14655be00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655be00 
#ifdef __cplusplus
int16_t vf2(); struct class_14655be00 * ctor(); struct class_14655be00 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655be00) == 1120, "");
#define s_141625780_0 class_14655ce30

struct class_14655be00;
struct class_14655ce30;

extern uint8_t g_148018540[];
extern uint8_t g_148018550[];
extern uint8_t g_148018560[];
extern uint8_t g_148018570[];
extern uint8_t g_148019550[];
extern uint8_t g_148019560[];
extern uint8_t g_148019570[];

void sub_141625780(struct class_14655ce30 *a1, uint32_t a2);
void sub_141625820(uint32_t a1);
void sub_1416259b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
