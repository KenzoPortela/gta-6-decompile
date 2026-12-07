#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143152ea0_1 s_140242850_1
#define s_143152ea0_32 s_140001550_32
#define s_143152ea0_33 s_14023f840_35
#define s_143152ea0_34 s_140001440_32
#define s_143152ea0_35 s_140001550_33
#define s_143152ea0_36 s_140001550_33
#define s_143153060_1 s_140242850_1
#define s_143153060_32 s_14023f840_35
#define s_1431536c0_32 s_143153140_0
#define s_143153720_0 s_143153140_0
#define s_143153170_32 s_140003340_34
#define s_143153990_32 s_140001550_32
#define s_143153990_33 s_140001550_33

#define FD_SLOTS_class_14671aa00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671aa00_vtbl { FD_SLOTS_class_14671aa00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671aa00_vtbl) == 40, "");
#define FD_SLOTS_class_14671ddb0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671ddb0_vtbl { FD_SLOTS_class_14671ddb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671ddb0_vtbl) == 40, "");
#define FD_FIELDS_class_14671aa00 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_14671aa00 { union { struct class_14671aa00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671aa00 
#ifdef __cplusplus
int8_t vf2(struct s_140242850_1 *a2); struct class_14671aa00 * ctor(); struct class_14671aa00 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671aa00) == 40, "");
#define FD_FIELDS_class_14671ddb0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_14671ddb0 { union { struct class_14671ddb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671ddb0 
#ifdef __cplusplus
int8_t vf2(struct s_140242850_1 *a2); struct class_14671ddb0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671ddb0) == 32, "");
struct s_143153110_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143153110_0) == 26, "");
struct s_143153140_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint16_t f0x18_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143153140_0) == 26, "");

struct class_14671aa00;
struct class_14671ddb0;
struct s_140242850_1;
struct s_140242850_1;
struct s_143153110_0;
struct s_143153140_0;
struct s_143153140_0;

extern uint32_t g_148002cd8;
extern uint32_t g_148002cdc;
extern uint32_t g_148002ce0;
extern uint64_t g_148002ce8;
extern uint8_t g_148002d28;
extern uint8_t g_148002d30[];
extern uint8_t g_148002d31[];
extern uint8_t g_148002d32[];
extern uint8_t g_148002d33[];
extern uint8_t g_148002d34[];
extern uint8_t g_148002d35[];
extern uint8_t g_148002d36[];
extern uint8_t g_148002d37[];
extern uint8_t g_148002d38[];

struct s_143153110_0 *sub_143153110(struct s_143153110_0 *a1);
void sub_143153140(struct s_143153140_0 *a1);
int32_t sub_143153170(void *a1, uint16_t a2);
void *sub_1431535f0(uint32_t a1);
uint64_t sub_1431536c0(void *a1);
void sub_143153720(struct s_143153720_0 *a1);
int8_t sub_143153990(uint64_t a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
