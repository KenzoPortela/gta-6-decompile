#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141931580.h"
#define s_143177110_32 s_142234c20_0
#define s_143177220_0 s_140a4e3c0_0
#define s_1431772f0_1 s_1431772b0_16
#define s_143177330_32 s_140057970_32
#define s_1431773b0_1 s_142234c20_0
#define s_143177430_16 s_140007b80_0
#define s_143177460_1 s_140007b80_0
#define s_143177490_16 s_14122a900_0
#define s_1431774f0_1 s_1400262f0_0
#define s_1431775b0_32 s_140057970_32

#define FD_SLOTS_class_1463d2600 FD_SLOTS_class_1463cf700
struct class_1463d2600_vtbl { FD_SLOTS_class_1463d2600 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2600_vtbl) == 32, "");
#define FD_SLOTS_class_1463d2620 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463d2620_vtbl { FD_SLOTS_class_1463d2620 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2620_vtbl) == 24, "");
#define FD_FIELDS_class_1463d2600 FD_FIELDS_class_1463cf700 \
    uint8_t _pad_0x18[8];
struct class_1463d2600 { union { struct class_1463d2600_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2600 
#ifdef __cplusplus
struct class_1463d2600 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2600) == 32, "");
#define FD_FIELDS_class_1463d2620 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint8_t _pad_0xc[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
        }; \
    };
struct class_1463d2620 { union { struct class_1463d2620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463d2620 
#ifdef __cplusplus
uint64_t vf2(struct s_1400262f0_0 *a2); void sub_143177530(void *a2, uint32_t a3, void *a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463d2620) == 16, "");
struct s_143177110_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint16_t f0x22_16;
    uint8_t _pad_0x24[12];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143177110_0) == 72, "");
struct s_1431772b0_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[7];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431772b0_16) == 36, "");
#define s_143177530_0 class_1463d2620

struct class_1463d2600;
struct class_1463d2620;
struct class_14659e650;
struct s_143177110_0;
struct s_140a4e3c0_0;
struct s_1431772b0_16;
struct s_1431772b0_16;
struct s_142234c20_0;
struct s_140007b80_0;
struct s_140007b80_0;
struct s_14122a900_0;
struct s_1400262f0_0;

extern const uint8_t g_1463d2600[];
extern const uint8_t g_1463d2620[];
extern uint64_t g_146abbf40;
extern uint64_t g_146abc030;
extern uint64_t g_146abc130;
extern uint64_t g_146abc2c8;
extern uint64_t g_146abc5b8;

void sub_143177110(struct s_143177110_0 *a1);
void sub_143177220(struct s_143177220_0 *a1);
struct class_14659e650 *sub_1431772a0(void);
struct s_1431772b0_16 *sub_1431772b0(void);
uint128_t sub_1431772f0(uint128_t a1, struct s_1431772f0_1 *a2);
void sub_143177320(uint64_t a1, struct s_143177110_0 *a2);
uint64_t sub_143177330(uint32_t a1);
struct class_14659e650 *sub_1431773a0(void);
void sub_1431773b0(uint64_t a1, struct s_1431773b0_1 *a2);
struct class_14659e650 *sub_143177410(void);
struct class_14659e650 *sub_143177420(void);
struct s_143177430_16 *sub_143177430(void);
void sub_143177460(uint64_t a1, struct s_143177460_1 *a2);
struct class_14659e650 *sub_143177480(void);
struct s_143177490_16 *sub_143177490(void);
struct class_1463d2620 *sub_1431774c0(void);
uint64_t sub_1431775b0(uint32_t a1);
struct class_1463d2600 *sub_143177620(void);
void sub_143177660(uint64_t a1, struct s_143177220_0 *a2);

#ifdef __cplusplus
}
#endif
