#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_146703af0 FD_SLOTS_class_1463cd890
struct class_146703af0_vtbl { FD_SLOTS_class_146703af0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146703af0_vtbl) == 392, "");
#define FD_FIELDS_class_146703af0 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64; \
    uint8_t f0xa8_8; \
    uint8_t _pad_0xa9[7]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[16]; \
    uint64_t f0xc8_64;
struct class_146703af0 { union { struct class_146703af0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146703af0 
#ifdef __cplusplus
int32_t vf14(); struct class_146703af0 * ctor(uint64_t a2); struct class_146703af0 * deleting_dtor(uint32_t a2); uint64_t vf15(); uint64_t vf16(); uint64_t vf44(uint64_t a2); void dtor(); void sub_141567a90(); void sub_144c764a0(); void vf40(uint64_t a2, uint32_t a3); void vf41(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146703af0) == 208, "");
struct s_141567a90_32 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[3];
    uint8_t f0x68_8;
    uint8_t _pad_0x69[7];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[3];
    uint16_t f0x80_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141567a90_32) == 130, "");
#define s_141567a90_0 class_146703af0

struct class_146703af0;

extern const uint8_t g_146703af0[];

struct class_146703af0 *sub_141567a50(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
