#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"

#define FD_SLOTS_class_1466861c0 FD_SLOTS_class_146685fb0
struct class_1466861c0_vtbl { FD_SLOTS_class_1466861c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466861c0_vtbl) == 520, "");
#define FD_SLOTS_class_1466863d0 FD_SLOTS_class_146685fb0
struct class_1466863d0_vtbl { FD_SLOTS_class_1466863d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466863d0_vtbl) == 520, "");
#define FD_SLOTS_class_146688960 FD_SLOTS_class_14671af50 \
    fn_t vf5; \
    fn_t vf6;
struct class_146688960_vtbl { FD_SLOTS_class_146688960 } __attribute__((packed));
_Static_assert(sizeof(struct class_146688960_vtbl) == 56, "");
#define FD_FIELDS_class_1466861c0 FD_FIELDS_class_146685fb0 \
    uint8_t _pad_0x1c0[8]; \
    uint64_t f0x1c8_64;  \
    uint8_t _pad_0x1d0[864]; \
    uint32_t f0x530_32; \
    uint8_t _pad_0x534[4]; \
    union { uint64_t f0x538_64; struct class_1466861c0 *f0x538_p; }; \
    uint8_t _pad_0x540[16]; \
    uint64_t f0x550_64;  \
    uint8_t _pad_0x558[8];
struct class_1466861c0 { union { struct class_1466861c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466861c0 
#ifdef __cplusplus
int32_t vf47(); int32_t vf48(); int8_t vf30(); struct class_1466861c0 * deleting_dtor(uint32_t a2); uint128_t vf64(void *a2); uint64_t vf43(); uint64_t vf49(); void * vf63(void *a2, uint8_t a3); void dtor(); void sub_14487ff60(); void vf10(uint32_t a2); void vf42(uint32_t a2, uint32_t a3); void vf5(); void vf53(struct s_1400580f0_0 *a2, uint32_t a3); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466861c0) == 1376, "");
#define FD_FIELDS_class_1466863d0 FD_FIELDS_class_146685fb0 \
    uint64_t f0x1c0_64;  \
    uint32_t f0x1c8_32; \
    uint8_t _pad_0x1cc[4]; \
    uint32_t f0x1d0_32; \
    uint8_t _pad_0x1d4[3]; \
    uint8_t f0x1d7_8; \
    uint8_t _pad_0x1d8[72];
struct class_1466863d0 { union { struct class_1466863d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466863d0 
#ifdef __cplusplus
int32_t vf53(uint64_t a2, uint32_t a3); struct class_1466863d0 * deleting_dtor(uint32_t a2); uint64_t vf43(struct class_1463cd830 *a2); void dtor(); void vf44(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466863d0) == 544, "");
#define FD_FIELDS_class_146688960 FD_FIELDS_class_14671af50 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x30[64]; \
            uint64_t f0x70_64; \
            uint64_t f0x78_64; \
            uint8_t _pad_0x80[384]; \
            uint32_t f0x200_32; \
            uint8_t _pad_0x204[8]; \
            uint32_t f0x20c_32; \
            uint64_t f0x210_64; \
            uint8_t _pad_0x218[232]; \
            uint32_t f0x300_32; \
            uint32_t f0x304_32; \
            uint64_t f0x308_64;  \
            uint64_t f0x310_64;  \
            uint8_t f0x318_8; \
            uint8_t _pad_0x319[3]; \
            uint8_t f0x31c_8; \
            uint8_t _pad_0x31d[3]; \
            uint32_t f0x320_32; \
            uint8_t _pad_0x324[4]; \
            uint64_t f0x328_64; \
            uint64_t f0x330_64; \
            uint64_t f0x338_64; \
            uint64_t f0x340_64;  \
            uint64_t f0x348_64;  \
            uint8_t f0x350_8; \
            uint8_t _pad_0x351[7]; \
            uint64_t f0x358_64; \
            uint64_t f0x360_64; \
            uint8_t _pad_0x368[8]; \
            uint32_t f0x370_32; \
            uint8_t _pad_0x374[4]; \
            uint64_t f0x378_64;  \
            uint32_t f0x380_32; \
            uint8_t _pad_0x384[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[720]; \
            uint64_t f0x300_64; \
            uint8_t _pad1_0x308[20]; \
            uint32_t f0x31c_32; \
            uint8_t _pad1_0x320[20]; \
            uint32_t f0x334_32; \
        }; \
    };
struct class_146688960 { union { struct class_146688960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146688960 
#ifdef __cplusplus
struct class_146688960 * ctor(struct s_1401cb250_32 *a2); struct class_146688960 * deleting_dtor(uint32_t a2); uint64_t vf5(); void dtor(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146688960) == 912, "");
struct s_1402b5a90_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[564];
            uint32_t f0x234_32;
            uint8_t _pad_0x238[24];
            uint16_t f0x250_16;
            uint8_t _pad_0x252[30];
            uint32_t f0x270_32;
            uint8_t _pad_0x274[60];
            uint8_t f0x2b0_8;
            uint8_t f0x2b1_8;
            uint8_t _pad_0x2b2[2];
            uint8_t f0x2b4_8;
            uint8_t f0x2b5_8;
            uint8_t f0x2b6_8;
            uint8_t f0x2b7_8;
            uint64_t f0x2b8_64;
            uint32_t f0x2c0_32;
            uint8_t _pad_0x2c4[4];
            uint64_t f0x2c8_64;
            uint64_t f0x2d0_64;
            uint8_t _pad_0x2d8[16];
            uint32_t f0x2e8_32;
            uint8_t _pad_0x2ec[4];
            uint64_t f0x2f0_64;
            uint64_t f0x2f8_64;
            uint8_t f0x300_8;
            uint8_t _pad_0x301[15];
            uint32_t f0x310_32;
            uint8_t _pad_0x314[12];
            uint32_t f0x320_32;
            uint8_t _pad_0x324[12];
            uint32_t f0x330_32;
            uint8_t _pad_0x334[12];
            uint32_t f0x340_32;
            uint8_t _pad_0x344[4];
            uint64_t f0x348_64;
            uint64_t f0x350_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[592];
            uint64_t f0x250_64;
            uint8_t _pad1_0x258[88];
            uint32_t f0x2b0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[688];
            uint64_t f0x2b0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b5a90_32) == 856, "");
#define s_1402b5a90_33 class_1466863d0
#define s_1402b5a90_0 class_146688960

struct class_1466861c0;
#define s_1402b5a90_0 class_146688960
struct class_146688960;

void sub_1402b5a90(struct s_1402b5a90_0 *a1);

#ifdef __cplusplus
}
#endif
