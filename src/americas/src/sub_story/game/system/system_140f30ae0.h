#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f30b10_32 s_140001550_32
#define s_140f30b10_33 s_140003a10_33
#define s_140f30b10_34 s_14011b010_33
#define s_140f30b10_35 s_140003a10_33
#define s_140f30b10_36 s_140003a10_33
#define s_140f30bf0_32 s_140001550_32
#define s_140f30bf0_33 s_140003a10_33
#define s_140f30bf0_34 s_14011b010_33
#define s_140f30bf0_35 s_140003a10_33
#define s_140f30bf0_36 s_140003a10_33
#define s_140f30bf0_37 s_140003a10_33
#define s_140f30d20_32 s_140001550_32
#define s_140f30d20_33 s_140003a10_33
#define s_140f30d20_34 s_14011b010_33
#define s_140f30d20_35 s_140003a10_33
#define s_140f30d20_36 s_140003a10_33
#define s_140f30d20_37 s_140003a10_33

#define FD_SLOTS_class_1465c3250 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465c3250_vtbl { FD_SLOTS_class_1465c3250 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3250_vtbl) == 16, "");
#define FD_FIELDS_class_1465c3250 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1465c3250 { union { struct class_1465c3250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c3250 
#ifdef __cplusplus
struct class_1465c3250 * deleting_dtor(uint32_t a2); void ctor(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c3250) == 32, "");

struct class_1465c3250;

extern const uint8_t g_1465c3250[];
extern const uint8_t g_1465c3660[];
extern const uint8_t g_1465c3680[];
extern const uint8_t g_1465c3690[];
extern const uint8_t g_1465c36a0[];
extern const uint8_t g_1465c36b0[];
extern const uint8_t g_1465c36d0[];
extern const uint8_t g_1465c36e0[];
extern const uint8_t g_1465c36f0[];
extern const uint8_t g_1465c3710[];
extern const uint8_t g_1465c3720[];

void *sub_140f30ae0(void *a1);
void sub_140f30b10(void *a1);
void sub_140f30bf0(void *a1);
void sub_140f30d20(void *a1);

#ifdef __cplusplus
}
#endif
