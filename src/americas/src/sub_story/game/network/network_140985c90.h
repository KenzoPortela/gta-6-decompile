#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_140196a70.h"
#define s_140985c90_32 s_140001550_32
#define s_140985c90_33 s_140003a10_33
#define s_140985c90_34 s_140003fc0_33
#define s_140985f40_32 s_140001550_32
#define s_140985f40_33 s_140003a10_33
#define s_140985f40_34 s_140003fc0_33

#define FD_SLOTS_class_1465fbf80 FD_SLOTS_class_146650250 \
    fn_t vf35; \
    fn_t vf36; \
    fn_t vf37;
struct class_1465fbf80_vtbl { FD_SLOTS_class_1465fbf80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465fbf80_vtbl) == 304, "");
#define FD_FIELDS_class_1465fbf80 FD_FIELDS_class_146650250 \
    uint8_t _pad_0xae[2]; \
    uint64_t f0xb0_64;  \
    uint64_t f0xb8_64;  \
    uint64_t f0xc0_64; \
    union { uint64_t f0xc8_64; struct class_1465fbf80 *f0xc8_p; };
struct class_1465fbf80 { union { struct class_1465fbf80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465fbf80 
#ifdef __cplusplus
struct class_1465fbf80 * ctor(); struct class_1465fbf80 * deleting_dtor(uint32_t a2); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465fbf80) == 208, "");

struct class_1461ae0e0;
struct class_1465fb190;
struct class_1465fb480;
struct class_1465fbf80;
struct class_146629a40;
struct class_146629d10;
struct class_146650250;

extern const uint8_t g_146307788[];
extern const uint8_t g_1465fb190[];
extern const uint8_t g_1465fb480[];
extern const uint8_t g_1465fbca0[];
extern const uint8_t g_1465fbcc0[];
extern const uint8_t g_1465fbf80[];
extern const uint8_t g_146629a40[];
extern const uint8_t g_146629d10[];
extern const uint8_t g_146650250[];
extern uint32_t g_149e38b60;


#ifdef __cplusplus
}
#endif
