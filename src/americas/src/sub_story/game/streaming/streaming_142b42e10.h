#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_142b42410.h"

#define FD_SLOTS_class_1463335c0 FD_SLOTS_class_14647ae90
struct class_1463335c0_vtbl { FD_SLOTS_class_1463335c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463335c0_vtbl) == 80, "");
#define FD_FIELDS_class_1463335c0 FD_FIELDS_class_14647ae90 \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463335c0 { union { struct class_1463335c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463335c0 
#ifdef __cplusplus
struct class_1463335c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463335c0) == 48, "");
struct s_142b42e60_0 {
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64;
    uint16_t f0x2e8_16;
    uint16_t f0x2ea_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b42e60_0) == 748, "");
struct s_142b42ee0_0 {
    uint16_t f0x0_16;
    uint32_t f0x2_32;
    uint16_t f0x6_16;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint16_t f0x14_16;
    uint8_t f0x16_8;
    uint8_t _pad_0x17[1];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint16_t f0x80_16;
    uint8_t _pad_0x82[34];
    uint64_t f0xa4_64;
    uint8_t _pad_0xac[96];
    uint64_t f0x10c_64;
    uint8_t _pad_0x114[128];
    uint8_t f0x194_8;
    uint8_t _pad_0x195[3];
    uint32_t f0x198_32;
    uint8_t f0x19c_8;
    uint8_t _pad_0x19d[3];
    uint32_t f0x1a0_32;
    uint8_t _pad_0x1a4[180];
    uint64_t f0x258_64;
    uint8_t _pad_0x260[84];
    uint32_t f0x2b4_32;
    uint8_t f0x2b8_8;
    uint8_t _pad_0x2b9[19];
    uint64_t f0x2cc_64;
    uint8_t _pad_0x2d4[4];
    uint8_t f0x2d8_8;
    uint8_t _pad_0x2d9[7];
    uint64_t f0x2e0_64;
    uint32_t f0x2e8_32;
    uint8_t _pad_0x2ec[52];
    uint8_t f0x320_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142b42ee0_0) == 801, "");

struct s_142b42e60_0;
struct s_142b42ee0_0;

extern const v256_t g_146165aa0;
extern const v256_t g_146165ae0;
extern const v256_t g_146165b00;
extern const v256_t g_146165b20;
extern const v256_t g_146165b40;
extern const v256_t g_146165b80;
extern const v256_t g_146165ba0;
extern const v256_t g_146165bc0;
extern const v256_t g_146165be0;
extern const v256_t g_146165c00;
extern const v256_t g_146165c40;
extern const v256_t g_146165c60;

struct s_142b42ee0_0 *sub_142b42e10(void);
void sub_142b42e40(uint64_t a1, struct s_142b42ee0_0 *a2);
void sub_142b42e50(uint64_t a1, struct s_142b42e60_0 *a2);
void sub_142b42e60(struct s_142b42e60_0 *a1);
struct s_142b42ee0_0 *sub_142b42ee0(struct s_142b42ee0_0 *a1);

#ifdef __cplusplus
}
#endif
