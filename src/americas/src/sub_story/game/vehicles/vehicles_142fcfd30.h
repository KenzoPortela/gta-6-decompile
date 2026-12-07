#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4260.h"
#define s_142fcfda0_1 s_1400016d0_33

#define FD_SLOTS_class_1463b4370 FD_SLOTS_class_1463b4280
struct class_1463b4370_vtbl { FD_SLOTS_class_1463b4370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4370_vtbl) == 72, "");
#define FD_FIELDS_class_1463b4370 FD_FIELDS_class_1463b4280 \
    uint8_t _pad_0x34[4]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_1463b4370 { union { struct class_1463b4370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b4370 
#ifdef __cplusplus
int32_t vf6(struct s_140051d40_34 *a2); struct class_1463b4370 * ctor(); uint64_t vf5(struct s_140051d40_34 *a2); void vf4(struct s_1400016d0_33 *a2, uint8_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b4370) == 64, "");

struct class_1463b4280;
struct class_1463b4370;
struct class_1463b6830;
struct class_14659e650;
struct s_1400016d0_33;

extern const uint8_t g_1463b4370[];
extern uint64_t g_146a81d70;

int8_t class_1463b6830__vf1(uint64_t a1, uint32_t a2);
void *class_1463b6830__vf2(uint64_t a1, void *a2);
void *sub_142fcfd90(uint64_t a1, void *a2);
int8_t class_1463b4280__vf1(uint64_t a1, uint32_t a2);
struct class_14659e650 *class_1463b4280__vf8(void);
struct class_1463b4370 *sub_142fcfe70(void);
void sub_142fcfea0(uint64_t a1, struct class_1463b4370 *a2);
struct class_1463b4280 *sub_142fcfee0(struct class_1463b4280 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
