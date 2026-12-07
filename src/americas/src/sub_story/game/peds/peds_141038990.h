#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#define s_141038b20_32 s_140001550_32
#define s_141038b20_33 s_140003a10_33
#define s_141038b20_34 s_14011b010_33
#define s_141038b20_35 s_140003a10_33
#define s_141038b20_36 s_140003a10_33
#define s_141038b20_37 s_140003a10_33
#define s_141038cc0_32 s_140001550_32
#define s_141038cc0_33 s_140003a10_33
#define s_141038cc0_34 s_14011b010_33
#define s_141038cc0_35 s_140003a10_33
#define s_141038cc0_36 s_140003a10_33
#define s_141038cc0_37 s_140003a10_33
#define s_141038e50_32 s_140001550_32
#define s_141038e50_33 s_140003a10_33
#define s_141038e50_34 s_14011b010_33
#define s_141038e50_35 s_140003a10_33
#define s_141038e50_36 s_140003a10_33
#define s_141038e50_37 s_140003a10_33
#define s_141038f90_32 s_140001550_32
#define s_141038f90_33 s_140003a10_33
#define s_141038f90_34 s_140003fc0_33
#define s_1410390a0_32 s_140001550_32
#define s_1410390a0_33 s_140003a10_33
#define s_1410390a0_34 s_14011b010_33
#define s_1410390a0_35 s_140003a10_33
#define s_1410390a0_36 s_140003a10_33
#define s_1410390a0_37 s_140003a10_33
#define s_141039230_32 s_140001550_32
#define s_141039230_33 s_140003a10_33
#define s_141039230_34 s_14011b010_33
#define s_141039230_35 s_140003a10_33
#define s_141039230_36 s_140003a10_33
#define s_141039230_37 s_140003a10_33
#define s_141039470_32 s_140001550_32
#define s_141039470_33 s_140003a10_33
#define s_141039470_34 s_14011b010_33
#define s_141039470_35 s_140003a10_33
#define s_141039470_36 s_140003a10_33
#define s_141039470_37 s_140003a10_33
#define s_141039600_32 s_140001550_32
#define s_141039600_33 s_140003a10_33
#define s_141039600_34 s_14011b010_33
#define s_141039600_35 s_140003a10_33
#define s_141039600_36 s_140003a10_33
#define s_141039600_37 s_140003a10_33
#define s_141039740_32 s_140001550_32
#define s_141039740_33 s_140003a10_33
#define s_141039740_34 s_140003fc0_33
#define s_141039740_35 s_140003a10_33
#define s_1450f7570_16 s_140003fc0_33

#define FD_SLOTS_class_1466d0b10 FD_SLOTS_class_146209118
struct class_1466d0b10_vtbl { FD_SLOTS_class_1466d0b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d0b10_vtbl) == 8, "");
#define FD_FIELDS_class_1466d0b10 FD_FIELDS_class_146209118
struct class_1466d0b10 { union { struct class_1466d0b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d0b10 
#ifdef __cplusplus
struct class_1466d0b10 * ctor(void *a2); struct class_1466d0b10 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d0b10) == 408, "");
struct s_141038990_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141038990_0) == 24, "");
struct s_141038990_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141038990_32) == 16, "");
struct s_141038a00_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141038a00_32) == 24, "");
struct s_141038a00_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141038a00_33) == 24, "");

struct class_1466d0b08;
struct class_1466d0ca8;
struct class_1466d0d18;
struct class_1466d0f60;
struct class_1466d1698;
struct s_141038990_0;
struct s_140003fc0_33;

extern const uint8_t g_1466d0d18[];

struct s_1450f7570_16 *sub_141038990(struct s_141038990_0 *a1);
void sub_1410389f0(struct class_1466d1698 *a1, void *a2);
void sub_141038b20(void *a1);
void sub_141038c50(struct class_1466d0d18 *a1, void *a2);
void sub_141038cc0(void *a1);
void sub_141038e50(void *a1);
void sub_141038f80(struct class_1466d0b08 *a1, void *a2);
void sub_1410390a0(void *a1);
void sub_141039230(void *a1);
void sub_141039360(struct class_1466d0ca8 *a1, void *a2);
void sub_141039470(void *a1);
void sub_141039600(void *a1);
void sub_141039730(struct class_1466d0f60 *a1, void *a2);

#ifdef __cplusplus
}
#endif
