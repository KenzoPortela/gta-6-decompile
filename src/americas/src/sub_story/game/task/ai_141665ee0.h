#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#define s_1416660a0_0 s_140826660_1
#define s_1416660d0_0 s_1414ecd40_0

#define FD_SLOTS_class_146535170 FD_SLOTS_class_1466c7160
struct class_146535170_vtbl { FD_SLOTS_class_146535170 } __attribute__((packed));
_Static_assert(sizeof(struct class_146535170_vtbl) == 8, "");
#define FD_FIELDS_class_146535170 FD_FIELDS_class_1466c7160 \
    uint8_t _pad_0x668[2968]; \
    uint32_t f0x1200_32; \
    uint32_t f0x1204_32; \
    uint64_t f0x1208_64; \
    uint32_t f0x1210_32; \
    uint32_t f0x1214_32; \
    uint64_t f0x1218_64; \
    uint32_t f0x1220_32; \
    uint32_t f0x1224_32; \
    uint64_t f0x1228_64; \
    uint8_t _pad_0x1230[160]; \
    uint64_t f0x12d0_64; \
    uint8_t _pad_0x12d8[96]; \
    uint64_t f0x1338_64; \
    uint64_t f0x1340_64; \
    uint32_t f0x1348_32; \
    uint8_t _pad_0x134c[8]; \
    uint64_t f0x1354_64; \
    uint16_t f0x135c_16;
struct class_146535170 { union { struct class_146535170_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146535170 
#ifdef __cplusplus
struct class_146535170 * ctor(); struct class_146535170 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146535170) == 4958, "");
struct s_141665ee0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[1016];
    uint32_t f0x408_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141665ee0_0) == 1036, "");

struct class_146535170;
struct s_1414ecd20_0;
struct s_141665ee0_0;
struct s_140826660_1;
struct s_1414ecd40_0;

extern const uint8_t g_146535170[];

struct s_141665ee0_0 *sub_141665ee0(struct s_141665ee0_0 *a1);
struct s_1414ecd20_0 *sub_141666080(struct s_1414ecd20_0 *a1);
struct s_1416660a0_0 *sub_1416660a0(struct s_1416660a0_0 *a1);
struct s_1416660d0_0 *sub_1416660d0(struct s_1416660d0_0 *a1);

#ifdef __cplusplus
}
#endif
